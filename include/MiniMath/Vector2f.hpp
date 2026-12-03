#include <iostream>

class Vector2f{
    public:
        float x;
        float y;

        Vector2f();
        Vector2f(float x, float y);
        ~Vector2f();
        
        float length() const;

        Vector2f operator-() const;

        Vector2f operator+(const Vector2f& other) const;
        Vector2f operator-(const Vector2f& other) const;

        float operator*(const Vector2f& other) const;

        Vector2f operator*(float scalar) const;
        Vector2f operator/(float scalar) const;
        friend Vector2f operator*(float scalar, const Vector2f& v);

        bool operator==(const Vector2f& other) const;
        bool operator!=(const Vector2f& other) const;

        friend std::ostream& operator<<(std::ostream& os, const Vector2f& v);
};
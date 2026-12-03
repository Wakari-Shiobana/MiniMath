#include <iostream>

class Vector3f{
    public:
        float x;
        float y;
        float z;

        Vector3f();
        Vector3f(float x, float y, float z);
        ~Vector3f();

        float length() const;

        Vector3f operator-() const;

        Vector3f operator+(const Vector3f& other) const;
        Vector3f operator-(const Vector3f& other) const;

        float operator*(const Vector3f& other) const;

        Vector3f operator*(float scalar) const;
        Vector3f operator/(float scalar) const;
        friend Vector3f operator*(float scalal, const Vector3f& v);

        bool operator==(const Vector3f& other) const;
        bool operator!=(const Vector3f& other) const;

        friend std::ostream& operator<<(std::ostream& os, const Vector3f& v);
};
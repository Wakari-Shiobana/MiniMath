#include "Vector2f.hpp"
#include <iostream>

class Matrix2f{
    public:
        Vector2f row0;
        Vector2f row1;

        Matrix2f();
        Matrix2f(const Vector2f& row0, const Vector2f& row1);
        ~Matrix2f();

        float det() const;

        Matrix2f T() const;
        Matrix2f adj() const;
        Matrix2f inverse() const;

        Matrix2f operator+(const Matrix2f& other) const;
        Matrix2f operator-(const Matrix2f& other) const;
        Matrix2f operator*(const Matrix2f& other) const;

        Matrix2f operator*(float scalar) const;
        Matrix2f operator/(float scalar) const;
        friend Matrix2f operator*(float scalar, const Matrix2f& M);

        Vector2f operator*(const Vector2f& v) const;
        friend Vector2f operator*(const Vector2f& v, const Matrix2f& M);

        bool operator==(const Matrix2f& other) const;
        bool operator!=(const Matrix2f& other) const;

        friend std::ostream& operator<<(std::ostream& os, const Matrix2f& M);
};
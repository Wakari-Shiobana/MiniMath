#include "Matrix2f.hpp"
#include <stdexcept>

Matrix2f::Matrix2f(): row0(Vector2f(0.0f, 0.0f)), row1(Vector2f(0.0f, 0.0f)) {}
Matrix2f::Matrix2f(const Vector2f& row0, const Vector2f& row1): row0(row0), row1(row1) {}
Matrix2f::~Matrix2f() {}

float Matrix2f::det() const{
    return row0.x * row1.y - row0.y * row1.x;
}

Matrix2f Matrix2f::T() const{
    return Matrix2f(Vector2f(row0.x, row1.x), Vector2f(row0.y, row1.y));
}

Matrix2f Matrix2f::adj() const{
    return Matrix2f(Vector2f(row1.y, -row0.y), Vector2f(-row1.x, row0.x));
}

Matrix2f Matrix2f::inverse() const{
    if((*this).det() == 0.0f)
        throw std::domain_error("A matrix whose determinant equals to zero has no inverse matrix");

    return (*this).adj() / (*this).det();
}

Matrix2f Matrix2f::operator+(const Matrix2f& other) const{
    return Matrix2f(row0 + other.row0, row1 + other.row1);
}

Matrix2f Matrix2f::operator-(const Matrix2f& other) const{
    return Matrix2f(row0 - other.row0, row1 - other.row0);
}

Matrix2f Matrix2f::operator*(const Matrix2f& other) const{
    return Matrix2f(
        Vector2f(
            row0.x * other.row0.x + row0.y * other.row1.x,
            row0.x * other.row0.y + row0.y * other.row1.y
        ),
        Vector2f(
            row1.x * other.row0.x + row1.y * other.row1.x,
            row1.x * other.row0.y + row1.y * other.row1.y
        )
    );
}

Matrix2f Matrix2f::operator*(float scalar) const{
    return Matrix2f(row0 * scalar, row1 * scalar);
}

Matrix2f Matrix2f::operator/(float scalar) const{
    if(scalar == 0.0f)
        throw std::invalid_argument("Divisor cannot be zero.");

    return Matrix2f(row0 / scalar, row1 / scalar);
}

bool Matrix2f::operator==(const Matrix2f& other) const{
    return row0 == other.row0 && row1 == other.row1;
}

bool Matrix2f::operator!=(const Matrix2f& other) const{
    return !((*this) == other);
}

std::ostream& operator<<(std::ostream& os, const Matrix2f& M){
    os << "(" << M.row0 << ", " << M.row1 << ")";
    return os;
}
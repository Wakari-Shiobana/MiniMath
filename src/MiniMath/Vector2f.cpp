#include "Vector2f.hpp"
#include <cmath>
#include <stdexcept>

Vector2f::Vector2f(): x(0.0f), y(0.0f) {}
Vector2f::Vector2f(float x, float y): x(x), y(y) {}
Vector2f::~Vector2f() {}

float Vector2f::length() const{
    return std::sqrt((*this) * (*this));
}

Vector2f Vector2f::operator-() const{
    return Vector2f(-x, -y);
}

Vector2f Vector2f::operator+(const Vector2f& other) const{
    return Vector2f(x + other.x, y + other.y);
}

Vector2f Vector2f::operator-(const Vector2f& other) const{
    return Vector2f(x - other.x, y - other.y);
}

float Vector2f::operator*(const Vector2f& other) const{
    return x * other.x + y * other.y;
}

Vector2f Vector2f::operator*(float scalar) const{
    return Vector2f(x * scalar, y * scalar);
}

Vector2f Vector2f::operator/(float scalar) const{
    if(scalar == 0.0f)
        throw std::invalid_argument("Divisor cannot be zero.");

    return Vector2f(x / scalar, y / scalar);
}

Vector2f operator*(float scalar, const Vector2f& v){
    return Vector2f(scalar * v.x, scalar * v.y);
}

bool Vector2f::operator==(const Vector2f& other) const{
    return x == other.x && y == other.y;
}

bool Vector2f::operator!=(const Vector2f& other) const{
    return !(*this == other);
}

std::ostream& operator<<(std::ostream& os, const Vector2f& v){
    os << "(" << v.x << ", " << v.y << ")";
    return os;
}
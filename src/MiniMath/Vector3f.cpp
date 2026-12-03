#include "Vector3f.hpp"
#include <cmath>
#include <stdexcept>

Vector3f::Vector3f(): x(0.0f), y(0.0f), z(0.0f) {}
Vector3f::Vector3f(float x, float y, float z): x(x), y(y), z(z) {}
Vector3f::~Vector3f() {}

float Vector3f::length() const{
    return std::sqrt((*this) * (*this));
}

Vector3f Vector3f::operator-() const{
    return Vector3f(-x, -y, -z);
}

Vector3f Vector3f::operator+(const Vector3f& other) const{
    return Vector3f(x + other.x, y + other.y, z + other.z);
}

Vector3f Vector3f::operator-(const Vector3f& other) const{
    return Vector3f(x - other.x, y - other.y, z - other.z);
}

float Vector3f::operator*(const Vector3f& other) const{
    return x * other.x + y * other.y + z * other.z;
}

Vector3f Vector3f::operator*(float scalar) const{
    return Vector3f(x * scalar, y * scalar, z * scalar);
}

Vector3f Vector3f::operator/(float scalar) const{
    if(scalar == 0.0f)
        throw std::invalid_argument("Divisor cannot be zero.");

    return Vector3f(x / scalar, y / scalar, z / scalar);
}

Vector3f operator*(float scalar, const Vector3f& v){
    return Vector3f(scalar * v.x, scalar * v.y, scalar * v.z);
}

bool Vector3f::operator==(const Vector3f& other) const{
    return x == other.x && y == other.y && z == other.z;
}

bool Vector3f::operator!=(const Vector3f& other) const{
    return !((*this) == other);
}

std::ostream& operator<<(std::ostream& os, const Vector3f& v){
    os << "(" << v.x << ", " << v.y << ", " << v.z << ")";
    return os;
}
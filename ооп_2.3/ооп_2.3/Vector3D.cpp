#include "Vector3D.h"
#include <iostream>
#include <cmath>
#include <sstream>

using namespace std;

Vector3D::Vector3D() : x(0), y(0), z(0) {}
Vector3D::Vector3D(double x_val, double y_val, double z_val) : x(x_val), y(y_val), z(z_val) {}
Vector3D::Vector3D(const Vector3D& v) : x(v.x), y(v.y), z(v.z) {}

Vector3D& Vector3D::operator = (const Vector3D& v) {
    if (this != &v) {
        x = v.x;
        y = v.y;
        z = v.z;
    }
    return *this;
}

Vector3D::operator string() const {
    stringstream ss;
    ss << "(" << x << ", " << y << ", " << z << ")";
    return ss.str();
}

ostream& operator << (ostream& out, const Vector3D& v) {
    out << "Вектор: " << string(v); 
    return out;
}

istream& operator >> (istream& in, Vector3D& v) {
    cout << "Введіть координати вектора (x, y, z): ";
    in >> v.x >> v.y >> v.z;
    return in;
}

Vector3D operator + (const Vector3D& v1, const Vector3D& v2) {
    return Vector3D(v1.x + v2.x, v1.y + v2.y, v1.z + v2.z);
}

Vector3D operator - (const Vector3D& v1, const Vector3D& v2) {
    return Vector3D(v1.x - v2.x, v1.y - v2.y, v1.z - v2.z);
}

double operator * (const Vector3D& v1, const Vector3D& v2) {
    return v1.x * v2.x + v1.y * v2.y + v1.z * v2.z;
}

Vector3D& Vector3D::operator ++ () { ++x; ++y; ++z; return *this; }
Vector3D Vector3D::operator ++ (int) {
    Vector3D tmp(*this);
    x++; y++; z++;
    return tmp;
}
Vector3D& Vector3D::operator -- () { --x; --y; --z; return *this; }
Vector3D operator -- (Vector3D& v, int) {
    Vector3D tmp(v);
    v.setX(v.getX() - 1); 
    return tmp;
}
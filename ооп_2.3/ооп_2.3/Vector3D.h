#ifndef VECTOR3D_H
#define VECTOR3D_H

#include <string>
#include <iostream>

class Vector3D {
private:
    double x, y, z;

public:
    Vector3D();
    Vector3D(double x, double y, double z);
    Vector3D(const Vector3D& v);

    double getX() const { return x; }
    void setX(double val) { x = val; }
    double getY() const { return y; }
    void setY(double val) { y = val; }
    double getZ() const { return z; }
    void setZ(double val) { z = val; }

    Vector3D& operator = (const Vector3D& v);
    operator std::string() const; 

    Vector3D& operator ++ ();   
    Vector3D operator ++ (int); 
    Vector3D& operator -- ();
    Vector3D operator -- (int);

    friend std::ostream& operator << (std::ostream& out, const Vector3D& v);
    friend std::istream& operator >> (std::istream& in, Vector3D& v);

    friend Vector3D operator + (const Vector3D& v1, const Vector3D& v2);
    friend Vector3D operator - (const Vector3D& v1, const Vector3D& v2);
    friend double operator * (const Vector3D& v1, const Vector3D& v2); 
};

#endif
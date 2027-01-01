#pragma once
#include <foundation/PxVec3.h>

struct Vector3D
{
    float x{};
    float y{};
    float z{};

    Vector3D() = default;
    Vector3D(float x,float y, float z):x{ x }, y{ y }, z{ z } {};

    operator physx::PxVec3() {
        return physx::PxVec3{x, y, z};
    }

    //Vector3D(const Vector3D& other)
    //{
    //    x = other.x;
    //    y = other.y;
    //    z = other.z;
    //}

    //Vector3D(const Vector3D&& other)
    //{
    //    x = other.x;
    //    y = other.y;
    //    z = other.z;
    //}

    //Vector3D& operator=(const Vector3D& other)
    //{
    //    x = other.x;
    //    y = other.y;
    //    z = other.z;
    //    return *this;
    //}
    //Vector3D& operator=(const Vector3D&& other)
    //{
    //    x = other.x;
    //    y = other.y;
    //    z = other.z;
    //    return *this;
    //}

    //Vector3D& operator+=(const Vector3D& b) 
    //{
    //    x += b.x;
    //    y += b.y;
    //    z += b.z;
    //    return *this;
    //}

    //Vector3D& operator/=(float scalar)
    //{
    //    x = x / scalar;
    //    y = y / scalar;
    //    z = z / scalar;
    //    return *this;
    //}

};

inline Vector3D operator-(Vector3D& vec) 
{
    return Vector3D(-vec.x, -vec.y, -vec.z);
}

inline Vector3D operator+(const Vector3D& a, const Vector3D& b) 
{
    return Vector3D{ a.x + b.x, a.y + b.y, a.z + b.z };
}

inline Vector3D operator-(const Vector3D& a,const Vector3D& b) 
{
    return Vector3D{ a.x - b.x, a.y - b.y, a.z - b.z };
}

inline Vector3D operator*(const Vector3D& vec,const float scalar)
{
    return Vector3D{ vec.x * scalar,vec.y * scalar,vec.z * scalar };
}

inline Vector3D operator*(const Vector3D&& vec, const float scalar)
{
    return Vector3D{ vec.x * scalar,vec.y * scalar,vec.z * scalar };
}

inline Vector3D operator*(const float scalar, Vector3D& vec)
{
    return vec * scalar;
};

inline Vector3D operator/(Vector3D&& vec, float scalar)
{
    return Vector3D{ vec.x / scalar,vec.y / scalar,vec.z / scalar };
};

inline Vector3D& operator+=(Vector3D& a, const Vector3D& b) { a.x += b.x; a.y += b.y; a.z += b.z; return a; };
inline Vector3D& operator/=(Vector3D& v, float s) { v.x /= s; v.y /= s; v.z /= s; return v; };

inline float dot_product(const Vector3D& a, const Vector3D& b)
{
    return
        a.x * b.x +
        a.y * b.y +
        a.z * b.z;
};

inline Vector3D cross_product(const Vector3D& a, const Vector3D& b)
{
    return Vector3D
    {
        (a.y * b.z - a.z * b.y),
        (a.x * b.z - a.z * b.x),
        (a.x * b.y - a.y * b.x)
    };
};

float Module(const Vector3D&);
Vector3D Normalise(const Vector3D&);
//struct Velocity;
//struct Acceleration;
//struct Position;
//struct Force;


//struct Position : public Vector3D
//{
//    using Vector3D::Vector3D;
//    using Vector3D::operator=;
//    //Position& operator=(const Vector3D& other) = delete;
//    //Position(const Vector3D& other) = delete;
//};
//
////using Velocity = Vector<3, Tag_Velocity>;
//
//struct Velocity : public Vector3D
//{
//    using Vector3D::Vector3D;
//    using Vector3D::operator=;
//    using Vector3D::operator-;
//
//    //Velocity& operator=(const Vector3D& other) = delete;
//    //Velocity& operator-(const Acceleration& other) = delete;
//};
//
////using Acceleration = Vector<3, Tag_Acceleration>;
//
//struct Acceleration : public Vector3D
//{
//    using Vector3D::Vector3D;
//    using Vector3D::operator=;
//    //Acceleration& operator=(const Vector3D& other) = delete;
//};
//
//struct Force : public Vector3D 
//{
//    using Vector3D::Vector3D;
//    using Vector3D::operator=;
//    //Acceleration& operator=(const Vector3D& other) = delete;
//};
//
//Position operator+(const Position& lhs, const Position& rhs) = delete;
//Velocity operator+(const Velocity& lhs, const Acceleration& rhs) = delete;

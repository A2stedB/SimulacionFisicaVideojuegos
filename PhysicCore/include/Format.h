#pragma once
#include "Vector3D.h"
#include <iostream>

inline std::ostream& operator<<(std::ostream& out, const Vector3D vec)
{
    out << "(x: " << vec.x << " , y: " << vec.y << " , z: " << vec.z << ")\n";
    return out;
}
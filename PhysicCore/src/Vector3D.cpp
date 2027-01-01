#include "Vector3D.h"
#include <cmath>

float Module(const Vector3D& vec)
{
	return sqrt(vec.x * vec.x + vec.y * vec.y + vec.z * vec.z);
}

Vector3D Normalised(const Vector3D& vec)
{
	const float module = Module(vec);
	Vector3D normalised_vec = {};
	if (module > 0.0f) 
	{
		normalised_vec.x = vec.x / module;
		normalised_vec.y = vec.y / module;
		normalised_vec.z = vec.z / module;
	}
	else 
	{
		normalised_vec.x = 1.0f;
	}

	return normalised_vec;
}
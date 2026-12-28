#include "Vector3D.h"
#include <cmath>

float Vector3D::Module()
{
	return sqrt(x * x + y * y + z * z);
}

void Vector3D::Normalise()
{
	const float module = this->Module();
	if (module > 0.0f) 
	{
		x /= module;
		y /= module;
		z /= module;
	}
	else 
	{
		x = 1.0f;
	}
}
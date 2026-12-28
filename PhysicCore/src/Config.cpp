#include "Config.h"
#include "Integration.h"
using namespace sim;


float Config::FPS = 60.0;
float Config::DAMPING_FACTOR = 0.99F;
IntegrationType Config::INTEGRATION = Symplectic_Euler;

float Config::GetFPS()
{
	return Config::FPS;
}
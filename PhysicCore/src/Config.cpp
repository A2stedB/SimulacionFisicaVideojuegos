#include "Config.h"
#include "Integration.h"
using namespace sim;


double Config::FPS = 60.0;
double Config::DAMPING_FACTOR = 0.99;
IntegrationType Config::INTEGRATION = Symplectic_Euler;

double Config::GetFPS()
{
	return Config::FPS;
}
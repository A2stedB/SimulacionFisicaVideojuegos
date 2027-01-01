#pragma once


namespace sim 
{
	class IntegrationType;

	struct Config 
	{
		static double FPS;
		static double GetFPS();
		static double DAMPING_FACTOR;
		static IntegrationType INTEGRATION;
	};
}
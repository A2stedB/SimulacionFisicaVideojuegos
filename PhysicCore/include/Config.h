#pragma once


namespace sim 
{
	class IntegrationType;

	struct Config 
	{
		static float FPS;
		static float GetFPS();
		static float DAMPING_FACTOR;
		static IntegrationType INTEGRATION;
	};
}
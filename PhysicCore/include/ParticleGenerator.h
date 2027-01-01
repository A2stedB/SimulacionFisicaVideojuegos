#pragma once
#include "Foundation.h"
#include "Vector3D.h"
#include "Particle.h"
//#include "World.h"

namespace sim 
{
	struct World;

	struct ParticleGenerator
	{
		Particle sample = {};
		Position position = {};
		Function<float> fn_next_spawn_time = { nullptr };
		Function<void, Pointer<Particle>> fn_randomize_particle_property = { nullptr };

		float time_elapsed = {};
		float time_next_generation = {};
	};
	//struct Particle;

	//class ParticleGenerator
	//{
	//public:
	//	class Controller 
	//	{
	//		public:
	//			Controller() = default;
	//			float current_time{};
	//			float elapsed_time{};
	//			void set_spawn_rate_function(Function<void, float>);
	//		private:
	//			Function<void, float> f_spawn_rate = { nullptr };
	//	};
	//public:
	//	ParticleGenerator() = default;
	//	void set_position(const Position&);
	//	//void set_spawn_rate_function(Function<void, float>);
	//	void set_randomize_particle_properties_function(Function<void, Pointer<Particle>>);
	//	sim::Particle spawn_particle() const;
	//private:
	//	Position position = {};
	//	Function<void, Pointer<Particle>> f_randomize_particle_properties = { nullptr };
	//};

	//struct ParticleGeneratorController 
	//{
	//	ParticleGeneratorController() = default;
	//	float next_spawn_time{};
	//	float elapsed_time{};
	//	Function<void, float> f_spawn_rate = { nullptr };
	//	Pointer<ParticleGenerator> generator = {};
	//};

	//void update_particle_generator(Pointer<ParticleGeneratorController>,float);

	//struct ParticleGenerator 
	//{
	//	Particle sample = {};
	//	float time_elapsed = {};
	//	Function<float> func_next_spawn_time = { nullptr };
	//	Function<void, Pointer<Particle>> func_randomize_particle_properties = { nullptr };
	//	Position position = {};
	//	float time_next_generation = {};
	//};

	//void particle_generator_set_sample(ParticleGenerator*, Particle*);
	//void particle_generator_set_next_spawn_function(ParticleGenerator*,Function<float>);
	//void particle_generator_set_randomize_function(ParticleGenerator*,Function<void, Pointer<Particle>>);
	//void particle_generator_update(World*,ParticleGenerator*,float);
}
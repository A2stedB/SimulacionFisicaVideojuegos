#include "Particle_Generator.h"
#include "Particle.h"

//void sim::ParticleGenerator::set_position(const Position & position)
//{
//	this->position = position;
//}
//
////void ParticleGenerator::set_spawn_rate_function(Function<void, float> function)
////{
////	this->f_spawn_rate = function;
////}
//
//void sim::ParticleGenerator::set_randomize_particle_properties_function(Function<void, Pointer<Particle>> function)
//{
//	this->f_randomize_particle_properties = function;
//}
//
//sim::Particle sim::ParticleGenerator::spawn_particle() const
//{
//	return sim::Particle();
//}
//
//void sim::ParticleGenerator::Controller::set_spawn_rate_function(Function<void, float> function)
//{
//	this->f_spawn_rate = function;
//}
//
//void sim::update_particle_generator(Pointer<ParticleGeneratorController> controller,float dt)
//{
//	controller->elapsed_time += dt;
//	if (controller->elapsed_time >= controller->next_spawn_time) {
//		controller->elapsed_time = 0;
//		controller->next_spawn_time;
//	}
//}

//void sim::particle_generator_set_sample(ParticleGenerator* generator, Particle* particle)
//{
//	generator->sample = *particle;
//}
//
//void sim::particle_generator_set_next_spawn_function(ParticleGenerator* generator, Function<float> func)
//{
//	generator->func_next_spawn_time = func;
//}
//
//void sim::particle_generator_set_randomize_function(ParticleGenerator* generator, Function<void, Pointer<Particle>> func)
//{
//	generator->func_randomize_particle_properties = func;
//}
//
//void sim::particle_generator_update(World* world, ParticleGenerator* generator,float dt)
//{
//	generator->time_elapsed += dt;
//	if (generator->time_elapsed >= generator->time_next_generation) 
//	{
//		generator->time_elapsed = 0;
//		generator->time_next_generation = generator->func_next_spawn_time();
//
//		if (world->num_particle < world->num_particle_cap) 
//		{
//			Particle par = {};
//			generator->func_randomize_particle_properties(&par);
//			*(world->array_particle + world->num_particle + 1) = par; // uff
//		}
//	}
//}

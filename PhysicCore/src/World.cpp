#include "World.h"
#include "Particle.h"
#include "Config.h"
#include "Integration.h"
#include <iostream>

using namespace sim;

void World::Initialise()
{
	//Reset();

	array_particles = new Particle[num_particle_limit]();
}
void sim::World::Release()
{
	delete[] array_particles;
	array_particles = nullptr;
	//delete[] array_particle_generators;
}
void sim::World::Reset()
{
	memset(array_particles, 0, num_particle_limit);
	num_particle = 0;
}
void sim::World::StepPhysic(double dt)
{
	physic_time_accumulator += dt;

	// Step the physics simulation in fixed timesteps
	// This loop allows for multiple physics steps if the accumulated time exceeds the fixed timestep
	while (physic_time_accumulator >= physic_fixed_time_step)
	{
		physic_time_accumulator -= physic_fixed_time_step;
		//SceneManager::instance().update(gFixedTimestep);
		UpdateWorld(dt);
	}
}
void sim::World::UpdateWorld(double dt)
{
	for (int i = 0; i < num_particle; ++i) 
	{
		array_particles[i].Integrate(dt,Config::INTEGRATION);
	}
}
void sim::World::AddParticle(const Particle& particle)
{
	// TODO: Handle the error case
	if (num_particle >= num_particle_limit)
	{
		std::cout << "Ha llegado al limite de capacidad del mundo\n";
		return;
	}

	array_particles[num_particle] = particle;
	++num_particle;
}
Particle* sim::World::GetParticle(int index)
{
	if(index >= num_particle)
		return nullptr;

	return &(array_particles[index]);
}
//void sim::world_initialize(World* world)
//{
//	world->array_particle = new sim::Particle[world->num_particle_cap]();
//}
//
//void sim::world_release(World* world)
//{
//	delete world->array_particle;
//	world->array_particle = nullptr;
//}
//
//void sim::world_step_foward(World* world,float dt,Integration integration)
//{
//	for (int i = 0; i < world->num_current_particle; ++i)
//	{
//		Particle* particle = &(world->array_particle[i]);
//		integrate_particle(particle, dt, integration);
//	}
//}


//namespace
//{
//	int num_particle_cap = { 1024 };
//	int num_particle = { 0 };
//	Particle* array_particle = { nullptr };
//
//	float accumuate_time = {};
//	//float 
//}
//
//void World::Initialize()
//{
//	array_particle = new sim::Particle[num_particle_cap]();
//}
//
//void World::Release()
//{
//	delete array_particle;
//	array_particle = nullptr;
//}
//
//void World::StepPhysic(float dt)
//{
//
//}
//
//void sim::World::Update(float dt, Integration integration)
//{
//	for (int i = 0; i < num_particle; ++i)
//	{
//		Particle* p_particle = &(array_particle[i]);
//		//Particle::Integrate(p_particle, dt, integration);
//		p_particle->Integrate(dt, integration);
//	}
//}

//void sim::World::Update(float dt, Integration integration)
//{
//	for (int i = 0; i < num_particle; ++i)
//	{
//		Particle* p_particle = &(array_particle[i]);
//		//Particle::Integrate(p_particle, dt, integration);
//		p_particle->Integrate(dt, integration);
//	}
//}

//void sim::World::AddParticle(const Particle& particle)
//{
//	if (num_particle >= num_particle_cap)
//		return;
//
//	array_particle[num_particle++] = particle;
//}
//
//int sim::World::NumParticle()
//{
//	return num_particle;
//}
//
//Particle* sim::World::GetParticle(int index)
//{
//	if (index >= num_particle) return nullptr;
//	return &array_particle[index];
//}

//void sim::World::initialize(World* world)
//{
//	world->array_particle = new sim::Particle[world->num_particle_cap]();
//}
//
//void sim::World::release(World * world)
//{
//	delete world->array_particle;
//	world->array_particle = nullptr;
//}
//
//void sim::World::step_foward(World* world,float dt,Integration integration)
//{
//	for (int i = 0; i < world->num_current_particle; ++i)
//	{
//		Particle* p_particle = &(world->array_particle[i]);
//		Particle::Integrate(p_particle, dt, integration);
//	}
//}



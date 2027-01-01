#include "Particle.h"
#include <cmath>
#include "Integration.h"
#include "Config.h"

using namespace sim;

// Tipo de integracion
void integration_Euler(Pointer<Particle> particle, double dt);
void integration_SympleticEuler(Pointer<Particle> particle, double dt);
void integration_Verlet(Pointer<Particle> particle, double dt);

void Particle::integrate(Pointer<Particle> particle, double dt, IntegrationType integration_type)
{
	switch (integration_type)
	{
	    case Euler:
			integration_Euler(particle, dt);
			break;
		case Symplectic_Euler:
			integration_SympleticEuler(particle, dt);
			break;
		case Verlet:
			integration_Verlet(particle, dt);
			break;
		default:
			throw 1;
			break;
	}
}

//void sim::Particle::Integrate(double dt, IntegrationType integration_type)
//{
//	switch (integration_type)
//	{
//	    case Euler:
//			integration_Euler(this, dt);
//			break;
//		case Symplectic_Euler:
//			integration_SympleticEuler(this, dt);
//			break;
//		case Verlet:
//			integration_Verlet(this, dt);
//			break;
//		default:
//			throw 1;
//			break;
//	}
//}

//sim::Particle::Particle(Position position, Velocity velocity, Acceleration acceleration):
//	position(position),velocity(velocity),acceleration(acceleration)
//{
//}


//void sim::integrate_particle(Pointer<Particle> particle,double dt, Integration integration_type)
//{
//	switch (integration_type)
//	{
//		case Integration::Euler:
//			integration_particle_euler(particle,dt);
//			break;
//		case Integration::Symplectic_Euler:
//			integration_particle_sympletic_euler(particle, dt);
//			break;
//		case Integration::Verlet:
//			integration_particle_verlet(particle,dt);
//			break;
//		default:
//			throw 1;
//			break;
//	}
//}

void integration_Euler(Pointer<Particle> particle, double dt)
{
	particle->position = particle->position + (particle->velocity * dt);
	particle->velocity = particle->velocity + particle->acceleration * dt;

	//std::cout << velocity << std::endl;

	// No actua tanto a nivel conceptual de la fisica, sino que sirve para mantener el integrador funcionando matematicamente constante
	// El integrador produce error, ya sea positivo o negativo, pero la cosa es que ese error va acumulando
	particle->velocity = particle->velocity * std::pow(Config::DAMPING_FACTOR, dt);
	//particle->velocity = particle->velocity * 1;
}

void integration_SympleticEuler(Pointer<Particle> particle, double dt)
{
	particle->velocity = particle->velocity + particle->acceleration * dt;
	particle->position = particle->position + Vector3D(particle->velocity * dt);


	particle->velocity = particle->velocity * std::pow(Config::DAMPING_FACTOR, dt);
}

void integration_Verlet(Pointer<Particle> particle, double dt)
{
	// TODO
}

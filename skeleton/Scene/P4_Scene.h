#pragma once
#include "Scene.h"
#include "Particle.h"
#include "ForceGenerator.h"
#include "Helper.h"
#include "ParticleSystem.h"
#include "Distribution.h"
#include "Particle.h"

class P4_Scene : public Scene
{
public:
    explicit P4_Scene(std::string name) : Scene(std::move(name)) {};

    void init() override
    {
        //Particle* p1 = new Particle(shape,Position(15,0,0),BLUE);
        //p1->mass = 10;

        //Particle* p2 = new Particle(shape, Position(-10, 0, 0), BLUE);
        //p2->mass = 2;

        ////SpringForceGenerator* f1 = new AnchorSpringFG(1,10,Position(0,0,0));
        ////GravityForceGenerator* gravity = new GravityForceGenerator();
        //SpringForceGenerator* f1 = new SpringForceGenerator(100, 10, p1);
        //SpringForceGenerator* f2 = new SpringForceGenerator(100, 10, p2);

        //force_generators.push_back(f1);
        ////force_generators.push_back(gravity);
        //force_generators.push_back(f2);

        //particles.push_back(p1);
        //particles.push_back(p2);
        //forces.push_back(Force());
        //forces.push_back(Force());

        BuoyancyForceGenerator* water = new BuoyancyForceGenerator(10, 1, 150, 0.5,2);
        GravityForceGenerator* gravity = new GravityForceGenerator();
        force_generators.push_back(water);
        force_generators.push_back(gravity);

        Particle* p1 = new Particle(shape,Position(0,15,0),RED);
        p1->mass = 2;

        particles.push_back(p1);
        forces.push_back(Force());
    }

    void update(double dt) override
    {
        ResetForce();

        for (int i = 0; i < particles.size();++i)
        {
            Particle* particle = particles[i];

            for (int j = 0; j < force_generators.size();++j)
            {
                ForceGenerator* generator = force_generators[j];

                forces[i] += generator->AddForce(particle, dt);
            }


            //particle->acceleration = forces[i] / particle->mass;
            //particle->Integrate(dt, IntegrationType::Symplectic_Euler);
        }

        for (int i = 0; i < particles.size(); ++i)
        {
            particles[i]->acceleration = forces[i] / particles[i]->mass;
            particles[i]->Integrate(dt, IntegrationType::Symplectic_Euler);
        }

        //for (Particle* p : particles)
        //{

        //}
        //for (ForceGenerator* generator : force_generators)
        //{
        //    particle_force += generator->AddForce(*p,dt);
        //}

        //p->acceleration = particle_force / p->mass;
        //p->Integrate(dt, IntegrationType::Symplectic_Euler);
    }

    void keyPress(unsigned char key, const physx::PxTransform& camera) override
    {

    }

    void cleanup() override
    {

    }




private:
    void ResetForce()
    {
        for (Force& force : forces)
        {
            force = Force(0, 0, 0);
        }
    }

    std::vector<ForceGenerator*> force_generators{};
    std::vector<Particle*> particles{};
    std::vector<Force> forces{};
    physx::PxShape* shape = CreateShape(physx::PxSphereGeometry(3.0f));
};

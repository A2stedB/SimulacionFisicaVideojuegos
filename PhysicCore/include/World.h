#pragma once
// #include "Integration.h"
#include "Config.h"
//#include "Particle.h"

namespace sim
{
    struct Particle;
    class IntegrationType;
    class ParticleGenerator;

    struct World
    {
        enum
        {
            DEFAULT_NUM_PARTICLE_LIMIT = 9068,
            //DEFAULT_NUM_PARTICLE_GENERATOR = 10
        };

        Particle* array_particle = { nullptr };
        int num_particle_limit = { DEFAULT_NUM_PARTICLE_LIMIT };
        int num_particle = { 0 };

        struct 
        {
            double accumulator = {0};
            double step = {1.0 / Config::FPS};

        } physic_time;

        void Initialise();
        void Release();
        void Reset();
        void StepPhysic(double);
        void UpdateWorld(double);
        void AddParticle(const Particle&);
        Particle* GetParticle(int);
    };

    //class World
    //{
    //public:
    //    enum
    //    {
    //        DEFAULT_NUM_PARTICLE_LIMIT = 9068,
    //        //DEFAULT_NUM_PARTICLE_GENERATOR = 10
    //    };
    //public:

    //    World() = default;

    //    void Initialise();
    //    void Release();
    //    void Reset();
    //    void StepPhysic(double);
    //    void UpdateWorld(double);
    //    void AddParticle(const Particle&);
    //    Particle* GetParticle(int);
    //private:
    //    int num_particle_limit = { DEFAULT_NUM_PARTICLE_LIMIT };
    //    int num_particle = { 0 };
    //    Particle* array_particle = { nullptr };

    //    double physic_time_accumulator = {0};
    //    double physic_fixed_time_step = {1.0 / Config::FPS};
    //};

    //struct World 
    //{

    //};

    // La forma de struct normal con funciones
    //struct World 
    //{
    //  World() = default;
    //  int num_particle_cap = {1024};
    //  int num_current_particle = { 0 };
    //  Particle* array_particle = {nullptr};
    //};

    //void world_initialize(World* world);

    //void world_release(World* world);

    //void world_step_foward(World* world,float,Integration);
    

    // "Objeto" estatico mundo unico, similar a la forma de namespace
    // Existe un unico mundo sobre el que se trabaja
    // Esto actua como un "Controlador" del mundo
    //class World
    //{
    //  public:
    //      static void Initialize();
    //      static void Release();
    //      static void StepPhysic(float);
    //      static void Update(float, Integration);
    //      static void AddParticle(const Particle&);
    //      static int NumParticle();
    //      static Particle* GetParticle(int);
    //
    //namespace World
    //{
    //  void Initialize();
    //  void Release();
    //  void StepPhysic(float);
    //  void Update(float, Integration);
    //  void AddParticle(const Particle&);
    //  int NumParticle();
    //  Particle* GetParticle(int);
    //}
}





#pragma once
//#include "../Vector3D.h"
//#include "IntegrationType.h"
//#include "../Helper.h"
#include "Vector3D.h"
#include "Foundation.h"
//#include "Foundation.h"
//#include "Integration.h"



namespace sim
{
    // Es el unico lugar que necesita saber el tipo de integracion, para no crear mas dependencia entre archivos

    using Position = Vector3D;
    using Velocity = Vector3D;
    using Acceleration = Vector3D;
    using Force = Vector3D;
    using Mass = float;


    class IntegrationType;
    //enum Integration;
    //struct Particle
    //{
    //    Particle() = default;
    //    //Particle(Position position, Velocity velocity = Velocity(), Acceleration acceleration = Acceleration());

    //    Position position = {};
    //    Velocity velocity = {};
    //    Acceleration acceleration = {};
    //    //float mass{};
    //};


    // Una clase en vez de struct, porque puede modificar sus propios datos con la integracion
    // Una funcion libre o un metodo estatico para integrar no tiene mucho sentido.
    // Ahora, un getter y un setter tiene sentido?
    // Tiene sentido cuando 
    //class Particle 
    //{
    //    public:
    //        Particle() = default;
    //        //Particle(Position position, Velocity velocity = Velocity(), Acceleration acceleration = Acceleration());

    //        void Integrate(double dt, IntegrationType integration_type);

    //        // static methods(equivalent to free function actually)
    //        //static void Integrate(Pointer<Particle>, float, Integration);
    //    public:
    //        Position position = {};
    //        Velocity velocity = {};
    //        Acceleration acceleration = {};
    //        Mass mass = {};
    //        //float mass{};
    //
    //};

    struct Particle
    {
        Position position = {};
        Velocity velocity = {};
        Acceleration acceleration = {};
        Mass mass = {};

        static void integrate(Pointer<Particle>, double, IntegrationType);
    };

    //void Particle_integrate(Pointer<Particle>, double, IntegrationType);
    
    // Bastante inecesario esta herencia, creo
    //struct ParticleWithMass : public Particle
    //{
    //    ParticleWithMass() = default;
    //    //ParticleWithMass(Data data);
    //    float mass = {};
    //};
}

// Funcion libre para integrar

//namespace sim
//{
//    void integrate_particle(Pointer<Particle> particle, double dt, Integration integration_type);
//}
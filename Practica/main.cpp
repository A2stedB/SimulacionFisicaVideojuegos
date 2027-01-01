#include "raylib.h"
#include "Particle.h"
#include "World.h"
#include <crtdbg.h>
#include "Distribution.h"

#define _CRTDBG_MAP_ALLOC

//#include <vector>

using Projectile = sim::Particle;

namespace
{
    using namespace sim;
    //Particle par = {};
    //Particle::Data par_data;

    //Projectile proj;
    //Projectile::Data proj_data;

    //bool render_proj = false;

    //std::vector<Particle> vector_particle = std::vector<Particle>();
    //std::vector<Projectile> vector_projectile = std::vector<Projectile>();

    //ParticleGenerator generator = {};

    World world1 = World();

    float generator_elapsed_time = 0;
    float generator_next_generation_time = 0;
};

// All this can go into separate file???
// A file is a "Scene"?

void draw_particles() 
{
    for (int i = 0; i < world1.num_particle; ++i) 
    {
        Particle* particle = world1.GetParticle(i);
        const Position& pos = particle->position;
        DrawSphere(Vector3{ pos.x,pos.y,pos.z }, 0.5f, RED);
    }
    //for (int i = 0; i < World::NumParticle(); ++i) 
    //{
    //    Particle* particle = World::GetParticle(i);
    //    const Position& pos = particle->position;
    //    DrawSphere(Vector3{ pos.x,pos.y,pos.z }, 0.5f, RED);
    //}

    //for (Projectile& projectile : vector_projectile)
    //{
    //    const Position& pos = projectile.position;
    //    DrawSphere(Vector3{ pos.x,pos.y,pos.z }, 0.5f, RED);
    //}
}

void SetUpWorld1() 
{
    world1.Initialise();
}

void ShutDownWorld1() 
{
    world1.Release();
}

float get_next_generation_time()
{
    return 1.0f;
}

void random_particle(Pointer<Particle> sample,Pointer<Particle> particle)
{
    using namespace distribution;

    particle->position.x = Uniform(sample->position.x - 10, sample->position.x + 10);
    particle->position.y = Uniform(sample->position.y - 10, sample->position.y + 10);
    particle->position.z = Uniform(sample->position.z - 10, sample->position.z + 10);

    particle->velocity.x = Normal(sample->velocity.x,10);
    particle->velocity.y = Normal(sample->velocity.y,10);
    particle->velocity.z = Normal(sample->velocity.z,10);
}


int main()
{
    _CrtSetDbgFlag(_CRTDBG_ALLOC_MEM_DF | _CRTDBG_LEAK_CHECK_DF);
    _CrtSetReportMode(_CRT_WARN, _CRTDBG_MODE_DEBUG);
    using namespace sim;
    //par.position = Position(0, 0, 0);
    //par.velocity = Velocity(1, 0, 0);
    //par.acceleration = Acceleration(0, -9.8, 0);

    //par = Particle(par_data);

    const int screenWidth = 800;
    const int screenHeight = 450;

    InitWindow(screenWidth, screenHeight, "Simulacion Fisica");

    Camera3D camera = { 0 };
    camera.position = Vector3{ -10.0f, 10.0f, 10.0f };
    camera.target = Vector3{ 0.0f, 0.0f, 0.0f };
    camera.up = Vector3{ 0.0f, 1.0f, 0.0f };
    camera.fovy = 45.0f;
    camera.projection = CAMERA_PERSPECTIVE;
    int cameraMode = CAMERA_FIRST_PERSON;


    HideCursor();
    DisableCursor();

    SetTargetFPS(60);               // Set our game to run at 60 frames-per-second

    SetUpWorld1();


    while (!WindowShouldClose())    // Detect window close button or ESC key
    {
        {
            float dt = GetFrameTime();

            UpdateCamera(&camera, CAMERA_FREE);
            const Matrix m = GetCameraMatrix(camera);
            //std::cout << camera.target.x << " " << camera.target.y << " " << camera.target.z << " " << std::endl;
            //std::cout << -m.m2 << " " << -m.m6 << " " << -m.m10 << " " << std::endl;
            if (IsKeyPressed(KEY_SPACE))
            {
                Projectile proj = {};
                //Projectile::Data proj_data;

                proj.mass = 0.01f;
                //proj.particle.acceleration = {};
                proj.acceleration.y = -9.8f;

                //proj.particle.position = Position(camera.position.x, camera.position.y, camera.position.z);
                //proj.particle.position = {};
                proj.position.x = camera.position.x;
                proj.position.y = camera.position.y;
                proj.position.z = camera.position.z;

                //Vector3D front_vector = Vector3D(m.m2, m.m6, m.m10);
                Vector3D camera_front = Vector3D(m.m2, m.m6, m.m10)* -1.0f;

                proj.velocity = Velocity(camera_front * 10);

                //const Projectile proj = Projectile(proj_data);

                //vector_projectile.push_back(proj);
                world1.AddParticle(proj);
            }

            if (IsKeyPressed(KEY_R)) 
            {
                world1.Reset();
            }


            // Generator
            {
                generator_elapsed_time += dt;
                if(generator_elapsed_time >= generator_next_generation_time)
                {
                    Position pos = Vector3D(10, 0, 0);
                    generator_elapsed_time = 0;
                    generator_next_generation_time = get_next_generation_time();

                    Position generator_position = Vector3D(10, 0, 0);

                    Particle sample{};
                    sample.position = generator_position;
                    sample.velocity = Vector3D(1, 0, 0);
                    sample.acceleration = Vector3D(0, 0, 1);

                    Particle new_particle{};

                    random_particle(&sample, &new_particle);

                    world1.AddParticle(new_particle);
                }
                

            }


            {
                world1.StepPhysic(dt);
            }

            //for (sim::Particle& particle : vector_particle)
            //{
            //    integrate_particle(&particle, dt, Integration::Symplectic_Euler);
            //}

            //world.StepPhysic(dt, Integration::Symplectic_Euler);

            //for (Projectile& projectile : vector_projectile)
            //{
            //    //Particle::Integrate(&projectile, dt, Integration::Symplectic_Euler);
            //    projectile.Integrate(dt, Symplectic_Euler);
            //}
            //Particle_Integrate(&par, dt, IntegrateType::Symplectic_Euler);

            //if (render_proj)
            //{
            //    Particle_Integrate(&proj.particle, dt, IntegrateType::Symplectic_Euler);
            //}
        }

        // Draw
        //----------------------------------------------------------------------------------
        BeginDrawing();
        ClearBackground(WHITE);

        {

            BeginMode3D(camera);

            DrawCube(Vector3{ 0,0,0 }, 2.0f, 2.0f, 2.0f, RED);
            DrawCubeWires(Vector3{ 0,0,0 }, 2.0f, 2.0f, 2.0f, MAROON);

            DrawGrid(10, 1.0f);

            {
                draw_particles();
            }

            EndMode3D();
        }

        EndDrawing();
    }

    CloseWindow();
    ShutDownWorld1();
    _CrtDumpMemoryLeaks();

    return 0;
}
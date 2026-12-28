#include "raylib.h"
#include "Particle.h"
#include "World.h"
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

    sim::World world1 = {};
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

void ShutDown() 
{
    world1.Release();
}


int main()
{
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


            {
                float dt = GetFrameTime();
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

                //if (render_proj)
                //{
                //    const Position& pos = proj.particle.position;
                //    DrawSphere(Vector3{ pos.x,pos.y,pos.z }, 1.0f, RED);
                //}
            }

            EndMode3D();
        }

        EndDrawing();
    }

    CloseWindow();

    return 0;
}
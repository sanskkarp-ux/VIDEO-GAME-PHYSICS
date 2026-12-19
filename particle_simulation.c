#include <stdio.h>
#include <stdlib.h>
#include <time.h>

#define NUM_PARTICLES 1

//two dimensional vector
typedef struct {
    float x;
    float y;
} Vector2;

//two dimensional particle
typedef struct {
    Vector2 position;
    Vector2 velocity;
    float mass;
} Particle;

//global array for particle
Particle particles[NUM_PARTICLES];

//printing all particle positions to the output
void PrintParticles(void){
    for(int i = 0; i < NUM_PARTICLES; i++){
        Particle *particle = &particles[i];
        printf("Particle[%d] (%.2f, %.2f)\n", i,
               particle->position.x, particle->position.y);
    }
}

//initializing particles with mass 1 kg, random positions, and zero velocity
void InitializeParticles(void){
    for(int i = 0; i < NUM_PARTICLES; i++){
        particles[i].position = (Vector2){rand() % 50, rand() % 50};
        particles[i].velocity = (Vector2){0, 0};
        particles[i].mass = 1;
    }
}

//apply earth gravity to each particle
Vector2 ComputeForce(Particle *particle){
    return (Vector2){0, particle->mass * -9.81f};
}

void RunSimulation(void){
    float totalSimulationTime = 10; //time it will run for
    float currentTime = 0;
    float dt = 1; //for each step it will take 1 second

    srand((unsigned)time(NULL));
    InitializeParticles();
    PrintParticles();

    while(currentTime < totalSimulationTime){
        for(int i = 0; i < NUM_PARTICLES; i++){
            Particle *particle = &particles[i];
            Vector2 force = ComputeForce(particle);
            Vector2 acceleration = (Vector2){force.x / particle->mass,
                                               force.y / particle->mass};

            particle->velocity.x += acceleration.x * dt;
            particle->velocity.y += acceleration.y * dt;
            particle->position.x += particle->velocity.x * dt;
            particle->position.y += particle->velocity.y * dt;
        }

        PrintParticles();
        currentTime += dt;
    }
}

int main(void){
    RunSimulation();
    return 0;
}

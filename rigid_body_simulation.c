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

void RunRigidBodySimulation(void);

int main(void){
    RunRigidBodySimulation();
    return 0;
}

#define NUM_RIGID_BODIES 1
//a 2d box shape physics engine
typedef struct {
    float width;
    float height;
    float mass;
    float momentOfInertia;
} BoxShape;

//calculates the inertia of a box shape and stores in the momentofinertia variable.
void CalculateBoxInertia(BoxShape *boxShape) {
    float m = boxShape->mass;
    float w = boxShape->width;
    float h = boxShape->height;
    boxShape->momentOfInertia = m * (w * w + h * h) / 12.0f;
}

//2 dimentional rigid body
typedef struct {
    Vector2 position;
    Vector2 linearVelocity;
    float angularVelocity;
    float angle;
    Vector2 force;
    float torque;
    BoxShape shape;
} RigidBody;


// A global array of rigid bodies.
RigidBody rigidBodies[NUM_RIGID_BODIES];

//prints position and angle of each body on output
// we could instead draw them on screen
void PrintRigidBodies(){
    for(int i = 0; i < NUM_RIGID_BODIES; ++i){
        RigidBody *rigidBody = &rigidBodies[i];
        printf("Body[%d] p = (%.2f, %.2f), a = %.2f\n", i,
            rigidBody->position.x, rigidBody->position.y,
            rigidBody->angle);
    }
}

//initializing rigid body with random position and angle and zero linear and angular velocities
//they are all initialized with a box shape of random dimensions
void InitializeRigidBodies(){
    for(int i = 0; i < NUM_RIGID_BODIES; ++i){
        RigidBody *rigidBody = &rigidBodies[i];
        rigidBody->position = (Vector2){rand() % 50, rand() % 50};
        rigidBody->angle = ((rand() % 360) / 360.0f) * 6.28318530718f;
        rigidBody->linearVelocity = (Vector2){0, 0};
        rigidBody->angularVelocity = 0;
        rigidBody->force = (Vector2){0, 0};
        rigidBody->torque = 0;
        rigidBody->shape = (BoxShape){4.0f, 2.0f, 1.0f, 0.0f};
        CalculateBoxInertia(&rigidBody->shape);
    }
}
//applies force at a point in the body, including torque
void ComputeForceAndTorque(RigidBody *rigidBody){
    Vector2 force = (Vector2){0.0f, 100.0f};
    rigidBody->force = force;

    //arm vector from center of mass to the point of force application
    Vector2 r = (Vector2){rigidBody->shape.width / 2.0f,
                          rigidBody->shape.height / 2.0f};
    rigidBody->torque = r.x * force.y - r.y * force.x;
}

void RunRigidBodySimulation(void){
    float totalSimulationTime = 10.0f;
    float currentTime = 0.0f;
    float dt = 1.0f;

    srand((unsigned)time(NULL));
    InitializeRigidBodies();
    PrintRigidBodies();

    while (currentTime < totalSimulationTime){
        for(int i = 0; i < NUM_RIGID_BODIES; ++i){
            RigidBody *rigidBody = &rigidBodies[i];
            ComputeForceAndTorque(rigidBody);

            Vector2 linearAcceleration = (Vector2){
                rigidBody->force.x / rigidBody->shape.mass,
                rigidBody->force.y / rigidBody->shape.mass
            };
            rigidBody->linearVelocity.x += linearAcceleration.x * dt;
            rigidBody->linearVelocity.y += linearAcceleration.y * dt;
            rigidBody->position.x += rigidBody->linearVelocity.x * dt;
            rigidBody->position.y += rigidBody->linearVelocity.y * dt;

            float angularAcceleration =
                rigidBody->torque / rigidBody->shape.momentOfInertia;
            rigidBody->angularVelocity += angularAcceleration * dt;
            rigidBody->angle += rigidBody->angularVelocity * dt;
        }
        PrintRigidBodies();
        currentTime += dt;
    }
}
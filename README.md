# 2D Physics Engine in C

**Learning Game Physics by Building It from Scratch.**

A hands-on C programming project exploring the fundamentals of video game physics through particle simulation, rigid body dynamics, and collision detection.

This repository follows the first two tutorials of Toptal's Video Game Physics series. The objective is not just to reproduce the examples, but to understand the underlying mathematics, translate physical equations into C, and gradually build the foundation of a 2D physics engine.

## 📚 Learning Resources

This project is based on the following tutorials:

### Part I — An Introduction to Rigid Body Dynamics

Topics:
- Vectors and vector operations
- Newton's three laws of motion
- Particle simulation
- Forces, mass and acceleration
- Numerical integration
- Semi-Implicit Euler method
- Rigid body dynamics
- Linear and angular motion
- Torque and moment of inertia

### Part II — Collision Detection for Solid Objects

Topics:
- Collision physics
- Broad-phase and narrow-phase detection
- Axis-Aligned Bounding Boxes (AABB)
- Space partitioning
- Sort and Sweep algorithm
- Bounding Volume Hierarchies (BVH)
- Convex and concave shapes
- Convex hull and convex decomposition
- Separating Axis Theorem (SAT)
- Gilbert-Johnson-Keerthi (GJK) algorithm

## 🎯 Project Objectives

- Understand how physics simulations work internally.
- Translate mathematical equations into C implementations.
- Implement particle and rigid body motion.
- Understand linear and rotational dynamics.
- Explore efficient collision detection algorithms.
- Learn how physics engines optimize simulation performance.
- Develop a foundation for building a custom 2D physics engine.

## 🧠 Core Concepts

| Area | Concepts |
|---|---|
| Mathematics | Vectors, dot product, cross product |
| Mechanics | Newton's laws, force, mass, acceleration |
| Particle Physics | Position, velocity, gravity |
| Numerical Methods | Semi-Implicit Euler integration |
| Rigid Body Dynamics | Linear and angular motion |
| Rotational Physics | Torque, angular acceleration, inertia |
| Collision Detection | AABB, SAT, GJK |
| Optimization | Broad phase, narrow phase, spatial partitioning |
| Data Structures | Arrays, structures, pointers, trees |

## ⚙️ Physics Fundamentals

The project explores the mathematical foundations behind physics engines.

**Newton's Second Law**

\[
F=ma
\]

**Gravitational Force**

\[
F_g=mg
\]

**Linear Acceleration**

\[
a=\frac{F}{m}
\]

**Velocity Integration**

\[
v_{new}=v_{old}+a\Delta t
\]

**Position Integration**

\[
p_{new}=p_{old}+v_{new}\Delta t
\]

**Rotational Dynamics**

\[
\tau=I\alpha
\]

Where:
- \(F\) = Force
- \(m\) = Mass
- \(a\) = Linear acceleration
- \(v\) = Velocity
- \(p\) = Position
- \(\tau\) = Torque
- \(I\) = Moment of inertia
- \(\alpha\) = Angular acceleration

## 🔍 Collision Detection

An important objective of this project is understanding how physics engines determine whether two objects are intersecting.

Collision detection is divided into two major stages:

**1. Broad Phase**

Quickly identifies pairs of objects that might collide.

Techniques explored:
- AABB bounding volumes
- Sort and Sweep
- Bounding Volume Hierarchies
- Spatial partitioning

**2. Narrow Phase**

Performs more detailed geometric tests on potentially colliding objects.

Techniques explored:
- Circle-circle intersection
- Separating Axis Theorem
- Convex shape intersection
- GJK distance calculations

The focus of Part II is detecting collisions and calculating useful contact information, not implementing the complete collision response solver.

## 🏗️ Planned Project Structure

```text
2d-physics-engine/
│
├── src/
│   ├── math/
│   │   ├── vector2.h
│   │   └── vector2.c
│   │
│   ├── particle/
│   │   ├── particle.h
│   │   └── particle.c
│   │
│   ├── rigidbody/
│   │   ├── rigidbody.h
│   │   └── rigidbody.c
│   │
│   ├── collision/
│   │   ├── aabb.h
│   │   ├── broadphase.h
│   │   ├── narrowphase.h
│   │   └── collision.c
│   │
│   └── main.c
│
├── docs/
│   └── physics-notes.md
│
├── screenshots/
│
├── README.md
└── LICENSE
```

*The directory structure is a planned organization and will evolve as the implementation progresses.*

## 🛠️ Technology Stack

- **Language:** C
- **Mathematics:** Linear Algebra and Vector Mathematics
- **Physics:** Newtonian Mechanics and Rigid Body Dynamics
- **Numerical Methods:** Semi-Implicit Euler Integration
- **Algorithms:** Collision Detection and Spatial Partitioning
- **Development:** GCC / Clang, Git and GitHub

## 📈 Implementation Roadmap

### Part I — Particle and Rigid Body Dynamics

- [ ] Implement 2D vector mathematics.
- [ ] Create particle data structures.
- [ ] Initialize particle properties.
- [ ] Implement gravitational forces.
- [ ] Calculate acceleration and velocity.
- [ ] Implement Semi-Implicit Euler integration.
- [ ] Build a time-stepped simulation loop.
- [ ] Implement rigid body structures.
- [ ] Calculate moment of inertia.
- [ ] Implement torque and angular acceleration.
- [ ] Simulate linear and rotational motion.

### Part II — Collision Detection

- [ ] Implement AABB structures.
- [ ] Detect AABB intersections.
- [ ] Understand broad-phase detection.
- [ ] Implement Sort and Sweep.
- [ ] Explore spatial partitioning.
- [ ] Implement a basic BVH.
- [ ] Understand convex and concave geometry.
- [ ] Implement circle-circle collision detection.
- [ ] Explore the Separating Axis Theorem.
- [ ] Study GJK collision and distance detection.
- [ ] Calculate collision contact information.

### Future Exploration

- [ ] Collision resolution.
- [ ] Restitution and friction.
- [ ] Constraints and joints.
- [ ] Fixed-timestep physics loop.
- [ ] Real-time 2D visualization.
- [ ] Performance optimization.

## 📖 Learning Philosophy

This repository is an implementation-first learning project.

I want to understand not only how to write the code, but also:

- Why a particular physics equation is used.
- How physical concepts translate into programming logic.
- How mathematical operations work internally.
- How memory, structures and pointers represent physical objects.
- How numerical integration approximates continuous motion.
- How collision algorithms improve the performance of physics simulations.

Each implementation will be accompanied by experimentation, testing, and documentation of the concepts involved.

## 🌱 Final Goal

Build a foundational 2D physics engine in C while developing a deeper understanding of game physics, numerical methods, geometry, and collision detection.

**Learning by implementing. Understanding by experimenting. Building from first principles.**

---

*This is an ongoing educational project. Features and implementations will be added progressively as I work through the tutorials and explore the underlying concepts.*

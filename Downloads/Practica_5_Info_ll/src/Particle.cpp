#include "Particle.h"
#include <cmath>

void Particle::update(double dt)
{
    pos.x += vel.x * dt;
    pos.y += vel.y * dt;
}

Vec2D Particle::centerOfMass(const Particle& other) const
{
    double totalMass = mass + other.mass;
    return Vec2D
    {
        (pos.x * mass + other.pos.x * other.mass) / totalMass,
        (pos.y * mass + other.pos.y * other.mass) / totalMass
    };
}

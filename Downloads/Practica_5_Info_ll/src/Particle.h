#pragma once
#include "Vec2D.h"
#include <string>

class Particle {
public:
    int    id;
    Vec2D  pos;
    Vec2D  vel;
    double mass;
    double radius;
    bool   active;

    Particle(int id, Vec2D pos, Vec2D vel, double mass, double radius)
        : id(id), pos(pos), vel(vel), mass(mass), radius(radius), active(true) {}

    void update(double dt);
    Vec2D centerOfMass(const Particle& other) const;
    std::string label() const { return "P" + std::to_string(id); }
};

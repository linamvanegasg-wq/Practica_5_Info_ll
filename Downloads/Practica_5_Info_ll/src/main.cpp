#include "Particle.h"
#include "Obstacle.h"
#include <iostream>

// Caja 800x600
const double BOX_W = 800.0;
const double BOX_H = 600.0;

void resolveWallCollisions(Particle& p) {
    if (p.pos.x - p.radius < 0.0) {
        p.pos.x = p.radius;
        p.vel.x = std::abs(p.vel.x);
    } else if (p.pos.x + p.radius > BOX_W) {
        p.pos.x = BOX_W - p.radius;
        p.vel.x = -std::abs(p.vel.x);
    }
    if (p.pos.y - p.radius < 0.0) {
        p.pos.y = p.radius;
        p.vel.y = std::abs(p.vel.y);
    } else if (p.pos.y + p.radius > BOX_H) {
        p.pos.y = BOX_H - p.radius;
        p.vel.y = -std::abs(p.vel.y);
    }
}

int main() {
    Particle p1(1, {100, 150}, {80,  60}, 2.0, 15);
    Particle p2(2, {300, 200}, {-50, 70}, 3.0, 18);

    double dt = 0.05;
    for (int i = 0; i < 20; i++) {
        p1.update(dt);
        p2.update(dt);
        resolveWallCollisions(p1);
        resolveWallCollisions(p2);
        std::cout << "t=" << i*dt
                  << " | P1(" << p1.pos.x << "," << p1.pos.y << ")"
                  << " | P2(" << p2.pos.x << "," << p2.pos.y << ")\n";
    }

    std::cout << "\nSimulacion completada. Presione Enter para cerrar...\n";
    std::cin.get();
    return 0;
}

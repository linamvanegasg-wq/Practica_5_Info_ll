#include "Particle.h"
#include <iostream>

int main()
{
    // Movimiento libre de partículas sin colisiones
    Particle p1(1, {100, 150}, {80, 60}, 2.0, 15);
    Particle p2(2, {300, 200}, {-50, 70}, 3.0, 18);

    double dt = 0.05;
    for (int i = 0; i < 10; i++) {
        p1.update(dt);
        p2.update(dt);
        std::cout << "t=" << i*dt
                  << " | P1(" << p1.pos.x << "," << p1.pos.y << ")"
                  << " | P2(" << p2.pos.x << "," << p2.pos.y << ")\n";
    }

    std::cout << "\nSimulacion completada. Presione Enter para cerrar...\n";
    std::cin.get();
    return 0;
}

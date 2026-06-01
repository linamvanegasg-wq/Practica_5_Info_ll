#pragma once
#include "Vec2D.h"

// Obstáculo cuadrado estático dentro de la caja
class Obstacle {
public:
    double x, y;   // esquina superior-izquierda
    double side;   // longitud del lado

    Obstacle(double x, double y, double side)
        : x(x), y(y), side(side) {}

    double left()   const { return x; }
    double right()  const { return x + side; }
    double top()    const { return y; }
    double bottom() const { return y + side; }
};

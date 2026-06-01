#pragma once
#include <cmath>

struct Vec2D {
    double x, y;

    Vec2D(double x = 0.0, double y = 0.0) : x(x), y(y) {}

    Vec2D operator+(const Vec2D& o) const { return {x + o.x, y + o.y}; }
    Vec2D operator-(const Vec2D& o) const { return {x - o.x, y - o.y}; }
    Vec2D operator*(double s)        const { return {x * s,   y * s};   }
    Vec2D operator/(double s)        const { return {x / s,   y / s};   }

    double dot(const Vec2D& o) const { return x * o.x + y * o.y; }
    double magnitude()         const { return std::sqrt(x*x + y*y); }
    Vec2D  normalized()        const {
        double m = magnitude();
        return m > 1e-9 ? Vec2D{x/m, y/m} : Vec2D{0,0};
    }
};

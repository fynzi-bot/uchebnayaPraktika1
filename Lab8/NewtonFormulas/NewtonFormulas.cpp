#include <stdexcept>

struct NewtonFormulas {
    static double acceleration(double force, double mass) {
        if (mass <= 0) throw std::invalid_argument("Mass must be positive");
        return force / mass;
    }
};

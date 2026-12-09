#include <iostream>
#include <stdexcept>
#include <iomanip>

struct VolumeFormulas {
    static constexpr double PI = 3.14159265358979323846;

    static double cubeVolume(double side) {
        if (side <= 0) throw std::invalid_argument("Side must be positive");
        return side * side * side;
    }

    static double sphereVolume(double radius) {
        if (radius <= 0) throw std::invalid_argument("Radius must be positive");
        return (4.0 / 3.0) * PI * radius * radius * radius;
    }

    static double cylinderVolume(double radius, double height) {
        if (radius <= 0 || height <= 0)
            throw std::invalid_argument("Radius and height must be positive");
        return PI * radius * radius * height;
    }

    static double coneVolume(double radius, double height) {
        if (radius <= 0 || height <= 0)
            throw std::invalid_argument("Radius and height must be positive");
        return (1.0 / 3.0) * PI * radius * radius * height;
    }
};

#ifndef VOLUME_FORMULAS_NO_MAIN
int main() {
    std::cout << std::fixed << std::setprecision(4);
    try {
        std::cout << "Cube: " << VolumeFormulas::cubeVolume(3) << '\n';
        std::cout << "Sphere: " << VolumeFormulas::sphereVolume(3) << '\n';
        std::cout << "Cylinder: " << VolumeFormulas::cylinderVolume(2, 5) << '\n';
        std::cout << "Cone: " << VolumeFormulas::coneVolume(3, 4) << '\n';
        std::cout << "Invalid input test: ";
        std::cout << VolumeFormulas::cubeVolume(-2) << '\n';
    }
    catch (const std::invalid_argument& ex) {
        std::cout << "Error: " << ex.what() << '\n';
    }
    return 0;
}
#endif

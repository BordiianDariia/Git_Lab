#include "triangle.h"
#include <stdexcept>

double calculateThirdAngle(double a, double b) {
    if (a <= 0 || b <= 0 || a + b >= 180) {
        throw std::invalid_argument("Invalid angles");
    }

    return 180 - a - b;
}
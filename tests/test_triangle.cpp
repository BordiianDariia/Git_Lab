#include "triangle.h"
#include <cassert>
#include <cmath>
#include <stdexcept>

int main() {
    assert(std::abs(calculateThirdAngle(60, 60) - 60) < 0.001);

    assert(std::abs(calculateThirdAngle(90, 45) - 45) < 0.001);

    assert(std::abs(calculateThirdAngle(30, 60) - 90) < 0.001);

    bool exceptionThrown = false;

    try {
        calculateThirdAngle(100, 90);
    }
    catch (const std::invalid_argument&) {
        exceptionThrown = true;
    }

    assert(exceptionThrown);

    return 0;
}
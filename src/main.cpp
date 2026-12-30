#include <iostream>
#include <cmath>

double initialVelocity;
double finalVelocity;
double yPosition;
double acceleration = 9.80665;

int timeTick(int t) {
    t++;;
    return t;
}

double calculateFinalVelocity(double v_0, double a, double y) {
    double v_f = sqrt((v_0 * v_0) + (2 * a * y));
    return v_f;
}

int main() {
    std::cout << "Initial velocity: ";
    std::cin >> initialVelocity;
    std::cout << "Starting height: ";
    std::cin >> yPosition;
    finalVelocity = calculateFinalVelocity(initialVelocity, acceleration, yPosition);
    std::cout << "Your final velocity is: " << finalVelocity;
    return 0;
}
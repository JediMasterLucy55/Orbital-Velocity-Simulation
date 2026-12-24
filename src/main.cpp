#include <iostream>
#include <cmath>

int time = 0;
int initialVelocity;
int finalVelocity;
int yPosition;
double acceleration = 9.80665;

int time(int t) {
    t++;;
    return t;
}

double calculateFinalVelocity(int v_0, double a, int y) {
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
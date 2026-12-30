#include <iostream>
#include <cmath>

// -----Numbers-----
double initialVelocity;
double finalVelocity;
double yPosition;
double acceleration; //9.80665;

// -----Equations-----
std::string equation1 = "v = v0 + a*t";
std::string equation2 = "y = v0*t + 1/2*a*t^2";
std::string equation3 = "v = sqrt(v0^2 + 2*a*y)"; 

//-----Words-----
std::string input;

int timeTick(int t) {
    t++;;
    return t;
}

double calculateFinalVelocity(double v_0, double a, double y) {
    double v_f = sqrt((v_0 * v_0) + (2 * a * y));
    return v_f;
}

std::string askForInput() {
    std::cout << "What do you need to calculate?"; 
    std::cin >> input;
    
}

int main() {
    std::cout << "Initial velocity: ";
    std::cin >> initialVelocity;
    std::cout << "Starting height: ";
    std::cin >> yPosition;
    std::cout << "Acceleration: ";
    std::cin >> acceleration;
    finalVelocity = calculateFinalVelocity(initialVelocity, acceleration, yPosition);
    std::cout << "Your final velocity is: " << finalVelocity;
    return 0;
}

/*
things we can calculate:
-v_f
-v_0
-position_y
-a
-time

formulas: 
v = sqrt(v0^2 + 2*a*y)
v = v0 + a*t
y = v0*t + 1/2*a*t^2
*/
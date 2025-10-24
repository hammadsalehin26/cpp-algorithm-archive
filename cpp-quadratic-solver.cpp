/*
    Project: Quadratic Equation Solver — Robust Constant-Time Implementation
    Repository: cpp-quadratic-solver
    Institution: Jadavpur University
    Author: Hammad Salehin

    Description:
        Computes the roots of a quadratic equation of the form:
            ax^2 + bx + c = 0

        Algorithmic Design:
            - Handles real and complex roots.
            - Uses the quadratic formula:
                x = (-b ± sqrt(b^2 - 4ac)) / 2a
            - Constant-time computation (O(1) time, O(1) space).
            - Precision maintained using double arithmetic.
*/

#include <iostream>
#include <cmath>
#include <complex> // For complex roots
using namespace std;

int main() {
    double a, b, c;
    cout << "Enter coefficients a, b, c: ";
    cin >> a >> b >> c;

    if (a == 0) {
        cerr << "Error: Coefficient 'a' cannot be zero for a quadratic equation." << endl;
        return 1;
    }

    double discriminant = b*b - 4*a*c;

    cout << "\nComputing roots..." << endl;

    if (discriminant > 0) {
        // Two distinct real roots
        double sqrt_disc = sqrt(discriminant);
        double root1 = (-b + sqrt_disc) / (2*a);
        double root2 = (-b - sqrt_disc) / (2*a);
        cout << "Roots are real and distinct:" << endl;
        cout << "Root 1 = " << root1 << endl;
        cout << "Root 2 = " << root2 << endl;
    } 
    else if (discriminant == 0) {
        // One real root (double root)
        double root = -b / (2*a);
        cout << "Roots are real and equal:" << endl;
        cout << "Root = " << root << endl;
    } 
    else {
        // Complex roots
        complex<double> sqrt_disc(0, sqrt(-discriminant)); // imaginary component
        complex<double> root1 = (-b + sqrt_disc) / (2.0*a);
        complex<double> root2 = (-b - sqrt_disc) / (2.0*a);
        cout << "Roots are complex:" << endl;
        cout << "Root 1 = " << root1 << endl;
        cout << "Root 2 = " << root2 << endl;
    }

    return 0; // Successful termination
}

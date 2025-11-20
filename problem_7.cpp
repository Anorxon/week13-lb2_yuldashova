#include <iostream>
using namespace std;

double square(double x) {
    cout << "Square: ";
    return x*x;
}

double cube(double x) {
    cout << "Cube: ";
    return x*x*x;
}

int main() {
    double (*funcs[2])(double) = { square, cube };
    double val;
    cout << "Please enter the value of x: ";
    cin >> val;
    for (size_t i = 0; i < 2; i++) {
        cout << funcs[i](val) << " ";
    }
    return 0;
}
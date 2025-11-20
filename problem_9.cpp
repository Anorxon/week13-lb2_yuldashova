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

double apply(double x, double (*f)(double)) {
    return f(x);
}
int main() {
    double val;
    cout << "Please enter a number: ";
    cin >> val;
    cout << apply(val, square) << endl;
    cout << apply(val, cube);
    return 0;
}
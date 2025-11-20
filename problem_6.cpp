#include <iostream>
using namespace std;

double average(double* ptrs[], int size) {
    double sum = 0.0;
    for (int i = 0; i < size; i++) {
        sum += *ptrs[i];
    }
    return double(sum / size);
}

int main() {
    int size;
    cout << "Please enter size of array: ";
    cin >> size;
    double* ptrs[size];
    double values[size];
    cout << "Please enter array values: ";
    for (int i = 0; i < size; i++) {
        cin >> values[i];
        ptrs[i] = &values[i];
    }
    cout << average(ptrs, size) << endl;
    return 0;
}
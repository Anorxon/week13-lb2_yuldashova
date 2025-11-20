#include <iostream>
using namespace std;

int maxValue(int* ptrs[], int size) {
    int max = *ptrs[0];
    for (int i = 1; i < size; i++) {
        if (*ptrs[i] > max) {
            max = *ptrs[i];
        }
    }
    return max;
}

int main() {
    int size;
    cout << "Please enter the size of the array: ";
    cin >> size;
    int arr[size];
    int* ptrs[size];
    cout << "Please enter the array elements: ";
    for (int i = 0; i < size; i++) {
        cin >> arr[i];
        ptrs[i] = &arr[i];

    }
    cout << "Maximum value of array is " << maxValue(ptrs, size);
    return 0;
}
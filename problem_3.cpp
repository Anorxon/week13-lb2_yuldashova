#include <iostream>
using namespace std;

void reverseArray(int* ptrs[], int size) {
    for (int i = 0; i < size/2; i++) {
        int t = *ptrs[i];
        *ptrs[i] = *ptrs[size - i - 1];
        *ptrs[size - i - 1] = t;
    }
}

int main() {
    int n;
    cout << "Please enter the number of elements: ";
    cin >> n;
    int arr[n];
    cout << "Please enter the elements: ";
    for (int i = 0; i < n; i++) {
        cin >> arr[i];
    }
    int *ptrs[n];
    for (int i = 0; i < n; i++) {
        ptrs[i] = &arr[i];
    }
    reverseArray(ptrs, n);
    for (int i = 0; i < n; i++) {
        cout << arr[i] <<" ";
    }
    return 0;
}
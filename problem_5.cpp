#include <iostream>
using namespace std;

void incrementOdd(int* ptrs[], size_t size) {
    for (size_t i = 0; i < size; i++) {
        if ( *ptrs[i] % 2 != 0 ) {
            (*ptrs[i])++;
        }
    }
}

int main() {
    int n;
    cout << "Please enter a number of elements: ";
    cin >> n;
    int arr[n];
    int *ptrs[n];
    cout << "Please enter all elements: ";
    for (size_t i = 0; i < n; i++) {
        cin>>arr[i];
        ptrs[i] = &arr[i];
    }
    incrementOdd(ptrs, n);
    for (int i = 0; i < n; i++) {
        cout << arr[i] << " ";
    }
    return 0;
}
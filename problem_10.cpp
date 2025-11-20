#include <iostream>
using namespace std;

int main() {
    int n;
    cout << "Please enter size of array: ";
    cin >> n;
    int arr[5];
    cout << "Please enter array elements: ";
    for (int i = 0; i < 5; i++) {
        cin >> arr[i];
    }
    int* ptrs[5];
    for (int i = 0; i < 5; i++) {
        ptrs[i] = &arr[i];
    }
    for (int i = 4; i >= 0; i--) {
        cout << *ptrs[i];
        if (i > 0) cout << " ";
    }
    return 0;
}
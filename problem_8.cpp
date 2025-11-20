#include <iostream>
using namespace std;


int isEven(int x) {
    return (x % 2 == 0);
}

int main() {
    int n;
    cout << "Please enter size of array: ";
    cin >> n;
    int arr[n];
    cout << "Please enter elements of array: ";
    for (int i = 0; i < n; i++) {
        cin >> arr[i];
    }
    int (*funcPtrs[1])(int) = { isEven };
    int evenCount = 0;
    for (int i = 0; i < n; i++) {
        if (funcPtrs[0](arr[i])) {
            evenCount++;
        }
    }
    cout << "Number of even numbers in array is "<< evenCount << endl;
    return 0;
}

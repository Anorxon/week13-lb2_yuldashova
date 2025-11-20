#include <iostream>
using namespace std;

bool greaterThan10(int n) {
    return n >= 10;
}

int main() {
    int size;
    cout << "Please enter a size of array: ";
    cin >> size;
    int* array = new int[size];
    cout << "Please enter elements of array: ";
    for (int i = 0; i < size; i++) {
        cin >> *(array + i);
    }
    int count = 0;
    int* ptr = array;
    for (int i = 0; i < size; i++) {
        if (greaterThan10(*ptr)) {
            count++;
        }
        ptr++;
    }
    cout << count << endl;
    return 0;
}
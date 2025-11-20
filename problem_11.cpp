#include <iostream>
using namespace std;

int add(int a, int b) { return a + b; }
int sub(int a, int b) { return a - b; }
int mul(int a, int b) { return a * b; }

int main() {
    int a, b, index;
    cout << "Please enter three numbers:" << endl;
    cin >> a >> b >> index;
    int (*funcs[3])(int, int) = { add, sub, mul };
    int result = funcs[index](a, b);
    cout << "The answer is " << result;
    return 0;
}
#include <iostream>
using namespace std;

int main() {
    int a = 10;
    int b = 3;

    // Arithmetic
    cout << "Addition: " << a + b << endl;
    cout << "Subtraction: " << a - b << endl;
    cout << "Multiplication: " << a * b << endl;
    cout << "Division: " << a / b << endl;
    cout << "Modulus: " << a % b << endl;

    // Relational
    cout << (a > b) << endl;
    cout << (a == b) << endl;

    // Logical
    cout << (a > 5 && b < 5) << endl;
    cout << (a < 5 || b < 5) << endl;
    cout << !(a == b) << endl;

    return 0;
}

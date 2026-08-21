#include <iostream>
using namespace std;

int main() {
    int a = 10;
    int b = 3;

    // Integer division
    cout << "Integer division: " << a / b << endl;

    // Explicit type casting
    double result = static_cast<double>(a) / b;

    cout << "Floating-point division: " << result << endl;

    return 0;
}

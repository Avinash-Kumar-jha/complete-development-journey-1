#include <iostream>
using namespace std;

int main() {
    int a, b;
    cin >> a >> b;

    int maximum = (a > b) ? a : b;

    cout << "Maximum: " << maximum << endl;

    return 0;
}

#include <iostream>
using namespace std;

int main() {
    int age;
    bool hasId;

    cin >> age >> hasId;

    if (age >= 18) {
        if (hasId) {
            cout << "Entry allowed";
        } else {
            cout << "ID required";
        }
    } else {
        cout << "Underage";
    }

    return 0;
}

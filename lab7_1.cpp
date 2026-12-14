#include <iostream>
#include <string>

using namespace std;

int main() {
    string pass;
    int i = 0;
    int count = 0;
    bool found = false;

    cout << "Create a password: ";
    cin >> pass;

    while (i < 9) {
        if (pass[i] == '7') {
            count++;
        } else {
            if (count == 3) {
                found = true;
            }
            count = 0;
        }
        i++;
    }

    if (count == 3) {
        found = true;
    }

    if (found) {
        cout << "Good password.";
    } else {
        cout << "Bad password.";
    }

    return 0;
}
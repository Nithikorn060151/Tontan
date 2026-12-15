#include <iostream>
#include <string>

using namespace std;

int main() {
    string pw;
    cout << "Create a password: ";
    cin >> pw;

    int i = 0;
    int count7 = 0;
    int good = 0;

    while (i < pw.length()) {
        if (pw[i] == '7') {
            count7 = count7 + 1;
        } else {
            if (count7 == 3) {
                good = 1;
            }
            count7 = 0;
        }
        i = i + 1;
    }

   
    if (count7 == 3) {
        good = 1;
    }

    if (good == 1) {
        cout << "Good password." << endl;
    } else {
        cout << "Bad password." << endl;
    }

    return 0;
}
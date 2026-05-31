#include "../include/InputUtils.h"

#include <iostream>
#include <limits>

using namespace std;

namespace InputUtils {

int readInt(const string& prompt) {
    int value;

    while (true) {
        cout << prompt;
        if (cin >> value) {
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
            return value;
        }

        cout << "Entrada invalida. Debe ingresar un numero." << endl;
        cin.clear();
        cin.ignore(numeric_limits<streamsize>::max(), '\n');
    }
}

double readGrade(const string& prompt) {
    double value;

    while (true) {
        cout << prompt;
        if (cin >> value && value >= 0.0 && value <= 20.0) {
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
            return value;
        }

        cout << "Entrada invalida. La nota debe estar entre 0 y 20." << endl;
        cin.clear();
        cin.ignore(numeric_limits<streamsize>::max(), '\n');
    }
}

string readLine(const string& prompt) {
    string value;
    cout << prompt;
    getline(cin, value);
    return value;
}

}






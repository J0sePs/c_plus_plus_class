/*
 * EJERCICIO 19: Búsqueda secuencial en un vector
 * Escriba un programa en C++ que solicite al usuario un nombre y determine si dicho nombre se encuentra en un vector de estudiantes.
 * El programa debe recorrer el vector elemento por elemento y mostrar un mensaje indicando si la búsqueda fue exitosa o no.
 */
#include <iostream>
#include <string>
#include <vector>

using namespace std;

int main() {
    vector<string> studentNames = {"Juan", "Maria", "Carlos"};
    string targetName;
    bool found = false;

    cout << "Ingrese el nombre a buscar: ";
    getline(cin, targetName);

    for (const string& name : studentNames) {
        if (name == targetName) {
            found = true;
            break;
        }
    }

    if (found) {
        cout << "Encontrado" << endl;
    } else {
        cout << "No encontrado" << endl;
    }

    return 0;
}




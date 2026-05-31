/*
 * EJERCICIO 20: Eliminación del último elemento de un vector
 * Escriba un programa en C++ que represente una lista de estudiantes y elimine el último elemento almacenado.
 * El programa debe verificar que el vector no esté vacío, aplicar `pop_back` sobre el último nombre disponible y mostrar el estado final de la colección.
 */
#include <iostream>
#include <string>
#include <vector>

using namespace std;

int main() {
    vector<string> studentNames = {"Juan", "Maria", "Carlos"};

    if (!studentNames.empty()) {
        cout << "Se elimina: " << studentNames.back() << endl;
        studentNames.pop_back();
    } else {
        cout << "No hay estudiantes para eliminar." << endl;
    }

    cout << "Cantidad actual: " << studentNames.size() << endl;
    return 0;
}




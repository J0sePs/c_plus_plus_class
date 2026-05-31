/*
 * EJERCICIO 17: Iteración sobre un vector
 * Escriba un programa en C++ que recorra un vector de nombres de estudiantes y muestre cada elemento en pantalla.
 * El programa debe utilizar un bucle para imprimir todos los valores almacenados en el vector en el orden en que fueron declarados.
 */
#include <iostream>
#include <string>
#include <vector>

using namespace std;

int main() {
    vector<string> studentNames = {"Juan", "Maria", "Carlos"};

    for (size_t i = 0; i < studentNames.size(); ++i) {
        cout << studentNames[i] << endl;
    }

    return 0;
}




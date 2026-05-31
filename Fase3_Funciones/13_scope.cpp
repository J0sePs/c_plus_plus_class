/*
 * EJERCICIO 13: Alcance de variables
 * Escriba un programa en C++ que defina una variable global y una variable local con el mismo identificador para observar el efecto del alcance.
 * El programa debe mostrar el valor de la variable global dentro de una función auxiliar y luego el valor de la variable local dentro de `main`.
 */
#include <iostream>
#include <string>

using namespace std;

string universityName = "Universidad Central";

void printUniversity() {
    cout << "Variable global: " << universityName << endl;
}

int main() {
    string universityName = "Universidad Local";

    printUniversity();
    cout << "Variable local: " << universityName << endl;
    return 0;
}




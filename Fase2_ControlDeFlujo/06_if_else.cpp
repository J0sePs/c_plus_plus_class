/*
 * EJERCICIO 06: Decisión condicional simple
 * Escriba un programa en C++ que solicite al usuario el promedio de un estudiante y determine si aprueba o reprueba.
 * El programa debe emplear una estructura `if-else` para mostrar el mensaje "Aprobado" cuando el promedio sea mayor que 10.5 y "Reprobado" en caso contrario.
 */
#include <iostream>

using namespace std;

int main() {
    double gpa;
    cout << "Ingrese el promedio del estudiante: ";
    cin >> gpa;

    if (gpa > 10.5) {
        cout << "Aprobado" << endl;
    } else {
        cout << "Reprobado" << endl;
    }

    return 0;
}




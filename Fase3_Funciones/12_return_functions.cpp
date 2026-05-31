/*
 * EJERCICIO 12: Funciones con valor de retorno
 * Escriba un programa en C++ que reciba dos promedios por teclado, calcule su media aritmética mediante una función reutilizable y devuelva el resultado como un valor de tipo `double`.
 * El programa debe llamar a dicha función desde `main` y mostrar en pantalla el promedio final calculado.
 */
#include <iostream>

using namespace std;

double calculateAverage(double gpa1, double gpa2) {
    return (gpa1 + gpa2) / 2.0;
}

int main() {
    double gpa1, gpa2;
    cout << "Ingrese el promedio 1: ";
    cin >> gpa1;
    cout << "Ingrese el promedio 2: ";
    cin >> gpa2;

    double average = calculateAverage(gpa1, gpa2);
    cout << "Promedio final: " << average << endl;
    return 0;
}




/*
 * EJERCICIO 04: Cálculo del promedio de calificaciones
 * Escriba un programa en C++ que solicite al usuario tres calificaciones, calcule su promedio aritmético y lo muestre en pantalla.
 * El programa debe realizar la operación utilizando variables de punto decimal para conservar la parte fraccionaria del resultado.
 */
#include <iostream>

using namespace std;

int main() {
    double grade1, grade2, grade3;

    cout << "Ingrese la nota 1: ";
    cin >> grade1;
    cout << "Ingrese la nota 2: ";
    cin >> grade2;
    cout << "Ingrese la nota 3: ";
    cin >> grade3;

    double average = (grade1 + grade2 + grade3) / 3.0;
    cout << "El promedio es: " << average << endl;
    return 0;
}




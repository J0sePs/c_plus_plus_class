/*
 * EJERCICIO 10: Validación de entrada numérica
 * Escriba un programa en C++ que solicite al usuario una calificación y repita la lectura mientras el valor ingresado se encuentre fuera del rango permitido.
 * El programa debe emplear un bucle para rechazar notas menores que 0 o mayores que 20, mostrar un mensaje de error e informar la calificación registrada únicamente cuando esta sea válida.
 */
#include <iostream>

using namespace std;

int main() {
    double grade = -1.0;

    while (grade < 0.0 || grade > 20.0) {
        cout << "Ingrese una nota valida (0 a 20): ";
        cin >> grade;

        if (grade < 0.0 || grade > 20.0) {
            cout << "Nota invalida. Intente de nuevo." << endl;
        }
    }

    cout << "Nota registrada: " << grade << endl;
    return 0;
}




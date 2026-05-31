/*
 * EJERCICIO 09: Repetición definida con for
 * Escriba un programa en C++ que muestre una línea separadora formada por guiones para mejorar la legibilidad de la salida en consola.
 * El programa debe utilizar un bucle `for` para imprimir exactamente cuarenta caracteres de guion consecutivos.
 */
#include <iostream>

using namespace std;

int main() {
    cout << "Separador visual:" << endl;
    for (int i = 0; i < 40; ++i) {
        cout << '-';
    }
    cout << endl;
    return 0;
}




/*
 * EJERCICIO 07: Repetición controlada con while
 * Escriba un programa en C++ que mantenga la ejecución activa mientras el usuario no ingrese la opción de salida.
 * El programa debe emplear un bucle `while` para solicitar repetidamente un valor entero y terminar únicamente cuando dicho valor sea igual a 0.
 */
#include <iostream>

using namespace std;

int main() {
    int exitCode = -1;

    while (exitCode != 0) {
        cout << "Ingrese 0 para salir: ";
        cin >> exitCode;
    }

    cout << "Saliendo del sistema" << endl;
    return 0;
}




/*
 * EJERCICIO 27: Recuperación ante entrada inválida con cin
 * Escriba un programa en C++ que solicite al usuario un identificador numérico y repita la lectura mientras la entrada no sea válida.
 * El programa debe limpiar el estado de error de `cin`, descartar el contenido restante del buffer y continuar solicitando el dato hasta recibir un entero correcto.
 */
#include <iostream>
#include <limits>

using namespace std;

int main() {
    int studentId;

    cout << "Ingrese un ID numerico: ";
    while (!(cin >> studentId)) {
        cout << "Entrada invalida. Debe ingresar solo numeros: ";
        cin.clear();
        cin.ignore(numeric_limits<streamsize>::max(), '\n');
    }

    cout << "ID registrado: " << studentId << endl;
    return 0;
}




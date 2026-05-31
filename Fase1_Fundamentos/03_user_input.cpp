/*
 * EJERCICIO 03: Lectura de datos desde teclado
 * Escriba un programa en C++ que solicite al usuario ingresar el nombre de un estudiante y su identificador.
 * El programa debe leer el nombre completo mediante una lectura de línea y el identificador mediante una lectura numérica, para después mostrar en pantalla el registro capturado.
 */
#include <iostream>
#include <string>

using namespace std;

int main() {
    string studentName;
    int studentId;

    cout << "Ingrese el nombre del estudiante: ";
    getline(cin, studentName);

    cout << "Ingrese el ID del estudiante: ";
    cin >> studentId;

    cout << "Registro capturado" << endl;
    cout << "Nombre: " << studentName << endl;
    cout << "ID: " << studentId << endl;
    return 0;
}




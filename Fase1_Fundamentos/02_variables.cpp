/*
 * EJERCICIO 02: Declaración y uso de variables
 * Escriba un programa en C++ que declare e inicialice variables para almacenar el nombre de un estudiante, su identificador y su promedio académico.
 * El programa debe mostrar cada dato en pantalla de manera ordenada, utilizando los tipos de dato apropiados para representar texto, valores enteros y valores con decimales.
 */
#include <iostream>
#include <string>

using namespace std;

int main() {
    string studentName = "Ana Torres";
    int studentId = 1001;
    double gpa = 16.75;

    cout << "Datos del estudiante" << endl;
    cout << "Nombre: " << studentName << endl;
    cout << "ID: " << studentId << endl;
    cout << "Promedio: " << gpa << endl;
    return 0;
}




/*
 * EJERCICIO 05: Concatenación de cadenas
 * Escriba un programa en C++ que solicite el nombre de un estudiante y construya un mensaje descriptivo concatenando dicho nombre con un prefijo textual.
 * El programa debe mostrar en pantalla la cadena resultante para comprobar el uso básico de variables de tipo cadena y operaciones de concatenación.
 */
#include <iostream>
#include <string>

using namespace std;

int main() {
    string studentName;
    cout << "Ingrese el nombre del estudiante: ";
    getline(cin, studentName);

    string message = "Estudiante: " + studentName;
    cout << message << endl;
    return 0;
}




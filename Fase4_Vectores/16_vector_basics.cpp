/*
 * EJERCICIO 16: Fundamentos de vectores
 * Escriba un programa en C++ que cree un vector de cadenas para almacenar nombres de estudiantes.
 * El programa debe agregar exactamente tres nombres al vector mediante la operación `push_back` y mostrar un mensaje que confirme la cantidad de elementos insertados.
 */
#include <iostream>
#include <string>
#include <vector>

using namespace std;

int main() {
    vector<string> studentNames;
    studentNames.push_back("Juan");
    studentNames.push_back("Maria");
    studentNames.push_back("Carlos");

    cout << "Se agregaron 3 estudiantes." << endl;
    return 0;
}




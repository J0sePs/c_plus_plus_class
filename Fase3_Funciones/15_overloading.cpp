/*
 * EJERCICIO 15: Sobrecarga de funciones
 * Escriba un programa en C++ que defina dos versiones de una misma función para mostrar información de un estudiante.
 * Una versión debe recibir únicamente el nombre y la otra debe recibir el nombre junto con el identificador, de modo que el programa demuestre el uso de sobrecarga de funciones.
 */
#include <iostream>
#include <string>

using namespace std;

void printStudent(const string& name) {
    cout << "Estudiante: " << name << endl;
}

void printStudent(const string& name, int id) {
    cout << "Estudiante: " << name << " - ID: " << id << endl;
}

int main() {
    printStudent("Luis");
    printStudent("Ana", 2026);
    return 0;
}




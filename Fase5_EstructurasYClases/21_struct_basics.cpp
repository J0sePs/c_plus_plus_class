/*
 * EJERCICIO 21: Introducción a las estructuras
 * Escriba un programa en C++ que defina una estructura para agrupar el nombre, el identificador y el promedio de un estudiante.
 * El programa debe crear una instancia de dicha estructura e imprimir cada uno de sus campos en pantalla.
 */
#include <iostream>
#include <string>

using namespace std;

struct Student {
    string name;
    int id;
    double gpa;
};

int main() {
    Student student{"Elena", 1101, 15.4};

    cout << "Nombre: " << student.name << endl;
    cout << "ID: " << student.id << endl;
    cout << "Promedio: " << student.gpa << endl;
    return 0;
}




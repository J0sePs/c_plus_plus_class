/*
 * EJERCICIO 22: Vector de estructuras
 * Escriba un programa en C++ que almacene varios estudiantes dentro de un vector de estructuras.
 * El programa debe insertar al menos dos registros en memoria y recorrer la colección para mostrar la información de cada estudiante.
 */
#include <iostream>
#include <string>
#include <vector>

using namespace std;

struct Student {
    string name;
    int id;
    double gpa;
};

int main() {
    vector<Student> database;
    database.push_back({"Elena", 1101, 15.4});
    database.push_back({"Mario", 1102, 13.8});

    for (const Student& student : database) {
        cout << student.name << " - ID: " << student.id
                  << " - Promedio: " << student.gpa << endl;
    }

    return 0;
}




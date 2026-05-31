/*
 * EJERCICIO 23: Encapsulación de datos en una clase
 * Escriba un programa en C++ que defina una clase `Student` con atributos privados y métodos públicos para asignar y consultar valores.
 * El programa debe crear un objeto de la clase, establecer su nombre e identificador mediante métodos de escritura y luego mostrar ambos datos con métodos de lectura.
 */
#include <iostream>
#include <string>

using namespace std;

class Student {
private:
    string name;
    int id;

public:
    void setName(const string& newName) {
        name = newName;
    }

    void setId(int newId) {
        id = newId;
    }

    string getName() const {
        return name;
    }

    int getId() const {
        return id;
    }
};

int main() {
    Student student;
    student.setName("Rosa");
    student.setId(1201);

    cout << "Nombre: " << student.getName() << endl;
    cout << "ID: " << student.getId() << endl;
    return 0;
}




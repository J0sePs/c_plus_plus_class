/*
 * EJERCICIO 24: Constructores en clases
 * Escriba un programa en C++ que defina una clase `Student` con un constructor que reciba el nombre y el identificador del estudiante.
 * El programa debe crear un objeto inicializado en una sola instrucción y luego mostrar sus datos mediante métodos de consulta.
 */
#include <iostream>
#include <string>

using namespace std;

class Student {
private:
    string name;
    int id;

public:
    Student(const string& name, int id) : name(name), id(id) {}

    string getName() const {
        return name;
    }

    int getId() const {
        return id;
    }
};

int main() {
    Student student("Rosa", 1201);
    cout << "Estudiante creado: " << student.getName()
              << " - ID: " << student.getId() << endl;
    return 0;
}




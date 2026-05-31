/*
 * EJERCICIO 25: Métodos de clase para procesamiento de datos
 * Escriba un programa en C++ que defina una clase `Student` capaz de almacenar calificaciones, calcular su promedio e imprimir la información completa del alumno.
 * El programa debe agregar varias notas al objeto, calcular la media de forma interna y mostrar los datos resultantes mediante un método de salida de la propia clase.
 */
#include <iostream>
#include <numeric>
#include <string>
#include <vector>

using namespace std;

class Student {
private:
    string name;
    int id;
    vector<double> grades;

public:
    Student(const string& name, int id) : name(name), id(id) {}

    void addGrade(double grade) {
        grades.push_back(grade);
    }

    double calculateAverage() const {
        if (grades.empty()) {
            return 0.0;
        }
        double sum = accumulate(grades.begin(), grades.end(), 0.0);
        return sum / static_cast<double>(grades.size());
    }

    void printData() const {
        cout << "Nombre: " << name << " - ID: " << id
                  << " - Promedio: " << calculateAverage() << endl;
    }
};

int main() {
    Student student("Rosa", 1201);
    student.addGrade(15.0);
    student.addGrade(17.0);
    student.addGrade(16.0);
    student.printData();
    return 0;
}




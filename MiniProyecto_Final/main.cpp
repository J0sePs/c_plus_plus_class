#include "include/InputUtils.h"
#include "include/Student.h"
#include "include/StudentManager.h"

#include <iostream>

using namespace std;

// Permite compilar solo este archivo en entornos como Code Runner.
#include "src/InputUtils.cpp"
#include "src/Student.cpp"
#include "src/StudentManager.cpp"

void displayMenu() {
    cout << "\n=== Sistema de Gestion de Estudiantes ===" << endl;
    cout << "1. Anadir nuevo estudiante" << endl;
    cout << "2. Mostrar todos los estudiantes" << endl;
    cout << "3. Buscar estudiante por ID" << endl;
    cout << "4. Salir" << endl;
}

Student createStudentFromInput() {
    string name = InputUtils::readLine("Ingrese el nombre: ");
    int id = InputUtils::readInt("Ingrese el ID numerico: ");

    Student student(name, id);

    int gradeCount = InputUtils::readInt("Cuantas notas desea registrar (0 a 5): ");
    if (gradeCount < 0) {
        gradeCount = 0;
    }
    if (gradeCount > 5) {
        gradeCount = 5;
    }

    for (int i = 0; i < gradeCount; ++i) {
        double grade = InputUtils::readGrade("Ingrese una nota (0 a 20): ");
        student.addGrade(grade);
    }

    return student;
}

int main() {
    StudentManager manager;
    bool running = true;

    while (running) {
        displayMenu();
        int option = InputUtils::readInt("Seleccione una opcion: ");

        switch (option) {
            case 1: {
                Student student = createStudentFromInput();
                manager.addStudent(student);
                cout << "Estudiante agregado correctamente." << endl;
                break;
            }
            case 2:
                manager.showAllStudents();
                break;
            case 3: {
                int id = InputUtils::readInt("Ingrese el ID a buscar: ");
                const Student* result = manager.findById(id);
                if (result != nullptr) {
                    cout << "Estudiante encontrado: " << result->toSpanishSummary() << endl;
                } else {
                    cout << "No se encontro un estudiante con ese ID." << endl;
                }
                break;
            }
            case 4:
                cout << "Hasta luego." << endl;
                running = false;
                break;
            default:
                cout << "Opcion invalida. Intente nuevamente." << endl;
                break;
        }
    }

    return 0;
}


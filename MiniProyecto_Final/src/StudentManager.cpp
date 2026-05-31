#include "../include/StudentManager.h"

#include <iostream>

using namespace std;

void StudentManager::addStudent(const Student& student) {
    database_.push_back(student);
}

void StudentManager::showAllStudents() const {
    if (database_.empty()) {
        cout << "No hay estudiantes registrados." << endl;
        return;
    }

    cout << "\nListado de estudiantes:" << endl;
    for (const Student& student : database_) {
        cout << "- " << student.toSpanishSummary() << endl;
    }
}

const Student* StudentManager::findById(int id) const {
    for (const Student& student : database_) {
        if (student.getId() == id) {
            return &student;
        }
    }
    return nullptr;
}


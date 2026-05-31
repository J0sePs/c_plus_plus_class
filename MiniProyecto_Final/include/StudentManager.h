using namespace std;

#ifndef STUDENT_MANAGER_H
#define STUDENT_MANAGER_H

#include "Student.h"
#include <vector>

class StudentManager {
public:
    void addStudent(const Student& student);
    void showAllStudents() const;
    const Student* findById(int id) const;

private:
    vector<Student> database_;
};

#endif


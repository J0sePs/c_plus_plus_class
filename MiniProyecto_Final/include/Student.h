using namespace std;

#ifndef STUDENT_H
#define STUDENT_H

#include <string>
#include <vector>

class Student {
public:
    Student(const string& name, int id);

    const string& getName() const;
    int getId() const;
    const vector<double>& getGrades() const;

    void addGrade(double grade);
    double calculateAverage() const;
    string toSpanishSummary() const;

private:
    string name_;
    int id_;
    vector<double> grades_;
};

#endif


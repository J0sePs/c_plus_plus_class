#include "../include/Student.h"

#include <numeric>
#include <sstream>

using namespace std;

Student::Student(const string& name, int id) : name_(name), id_(id) {}

const string& Student::getName() const {
    return name_;
}

int Student::getId() const {
    return id_;
}

const vector<double>& Student::getGrades() const {
    return grades_;
}

void Student::addGrade(double grade) {
    grades_.push_back(grade);
}

double Student::calculateAverage() const {
    if (grades_.empty()) {
        return 0.0;
    }
    double sum = accumulate(grades_.begin(), grades_.end(), 0.0);
    return sum / static_cast<double>(grades_.size());
}

string Student::toSpanishSummary() const {
    ostringstream output;
    output << "Nombre: " << name_ << " | ID: " << id_
           << " | Promedio: " << calculateAverage();
    return output.str();
}


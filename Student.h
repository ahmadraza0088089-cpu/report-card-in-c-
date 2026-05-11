#ifndef STUDENT_H
#define STUDENT_H

#include "Person.h"
#include "TuitionAccount.h"

#include <string>
#include <utility>
#include <vector>

// Inheritance: Student is-a Person. Composition: Student has-a TuitionAccount.
class Student : public Person {
public:
  Student(std::string name, std::string id, TuitionAccount tuition)
      : Person(std::move(name)), studentId_(std::move(id)),
        tuition_(std::move(tuition)) {}

  const std::string &studentId() const { return studentId_; }
  const TuitionAccount &tuition() const { return tuition_; }
  TuitionAccount &tuition() { return tuition_; }

  void addGrade(std::string course, char letterGrade) {
    grades_.emplace_back(std::move(course), letterGrade);
  }

  const std::vector<std::pair<std::string, char>> &grades() const {
    return grades_;
  }

  // A=4, B=3, C=2, D=1, F=0
  double gradePointAverage() const;

private:
  std::string studentId_;
  TuitionAccount tuition_;
  std::vector<std::pair<std::string, char>> grades_;
};

#endif

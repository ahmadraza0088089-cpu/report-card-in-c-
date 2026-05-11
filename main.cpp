#include "GradeReport.h"
#include "Student.h"
#include "TuitionAccount.h"

#include <iostream>

int main() {
  // Student who paid: full grade list and GPA.
  Student paid{"Alex Rivera", "U1001",
               TuitionAccount{0.0, true}};
  paid.addGrade("CS101", 'A');
  paid.addGrade("MATH200", 'B');
  paid.addGrade("ENG110", 'A');

  // Student who has not paid: no grades; hold message and balance.
  Student unpaid{"Jordan Lee", "U1002",
                 TuitionAccount{2450.75, false}};
  unpaid.addGrade("CS101", 'B');
  unpaid.addGrade("PHYS150", 'C');

  GradeReport r1{paid};
  GradeReport r2{unpaid};

  r1.print(std::cout);
  r2.print(std::cout);

  return 0;
}

#include "GradeReport.h"

#include <iomanip>
#include <iostream>

void GradeReport::print(std::ostream &out) const {
  out << "========== Grade Report ==========\n";
  out << "Student: " << student_.name() << '\n';
  out << "ID:      " << student_.studentId() << '\n';

  if (student_.tuition().tuitionPaid()) {
    out << "\n--- Grades ---\n";
    for (const auto &g : student_.grades()) {
      out << "  " << std::setw(12) << std::left << g.first << g.second << '\n';
    }
    out << std::fixed << std::setprecision(2);
    out << "\nGPA: " << student_.gradePointAverage() << '\n';
  } else {
    out << "\n*** Grades are being held due to non-payment of tuition. ***\n";
    out << std::fixed << std::setprecision(2);
    out << "Amount due: $" << student_.tuition().billingAmount() << '\n';
  }

  out << "==================================\n\n";
}

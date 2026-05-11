#ifndef GRADE_REPORT_H
#define GRADE_REPORT_H

#include "Student.h"

#include <iosfwd>

// Builds the appropriate report for the registrar / business office.
class GradeReport {
public:
  explicit GradeReport(const Student &student) : student_(student) {}

  void print(std::ostream &out) const;

private:
  const Student &student_;
};

#endif

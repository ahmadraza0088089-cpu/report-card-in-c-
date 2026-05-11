#include "Student.h"

#include <cctype>

namespace {

double letterToPoints(char letter) {
  switch (std::toupper(static_cast<unsigned char>(letter))) {
  case 'A':
    return 4.0;
  case 'B':
    return 3.0;
  case 'C':
    return 2.0;
  case 'D':
    return 1.0;
  case 'F':
    return 0.0;
  default:
    return 0.0;
  }
}

} // namespace

double Student::gradePointAverage() const {
  if (grades_.empty()) {
    return 0.0;
  }
  double sum = 0.0;
  for (const auto &entry : grades_) {
    sum += letterToPoints(entry.second);
  }
  return sum / static_cast<double>(grades_.size());
}

#ifndef PERSON_H
#define PERSON_H

#include <string>

// Base class for people in the registrar system.
class Person {
public:
  explicit Person(std::string name) : name_(std::move(name)) {}
  virtual ~Person() = default;

  const std::string &name() const { return name_; }
  void setName(std::string name) { name_ = std::move(name); }

private:
  std::string name_;
};

#endif

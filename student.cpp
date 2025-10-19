#include "student.h"
#include <string>
#include <cstring>

Student::Student(const char * const name, int perm) {
  this->name = new char[strlen(name)+1];
  strcpy(this->name,name);
  this->perm = perm; 
}

int Student::getPerm() const {
  return perm;
}

const char * const Student::getName() const {
  return name;
}

void Student::setPerm(const int permNumber) {
    perm = permNumber; 
}

void Student::setName(const char * const name) {
  char* oldName = this->name; 
  this->name = new char[strlen(name)+1];
  strcpy(this->name,name);
  delete[] oldName; 
}


Student::Student(const Student &orig) {
  this->name = new char[strlen(orig.getName())+1];
  strcpy(this->name,orig.getName());
  this->setPerm(orig.getPerm());
}

Student::~Student() {
  delete[] name; 
  name = nullptr; 
}

Student & Student::operator=(const Student &right) {
  // The next two lines are standard, and you should keep them.
  // They avoid problems with self-assignment where you might free up 
  // memory before you copy from it.  (e.g. x = x)

  if (&right == this) 
    return (*this);

  // TODO... Here is where there is code missing that you need to 
  // fill in...

  this->setName(right.getName()); 
  this->setPerm(right.getPerm());


  // KEEP THE CODE BELOW THIS LINE
  // Overloaded = should end with this line, despite what the textbook says.
  return (*this); 

}

std::string Student::toString() const {
  std::string results = "["; 
  results += getName(); 
  results += ","; 
  results += std::to_string(getPerm());
  results += "]";
  return results;
}


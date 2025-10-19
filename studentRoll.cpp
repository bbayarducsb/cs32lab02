#include <string>
#include "studentRoll.h"

StudentRoll::StudentRoll() {
  head = nullptr; 
  tail = nullptr; 
}

void StudentRoll::insertAtTail(const Student &s) {
  Node* newNode = new Node();
  newNode->s = new Student(s); 
  newNode->next = nullptr; 
  if(tail == nullptr && head == nullptr) {
    tail = newNode; 
    head = newNode; 
  } else {
    tail->next = newNode; 
    tail = newNode; 
  }
}

std::string StudentRoll::toString() const {
  std::string result = "["; 
  if(head == nullptr) {
    return "[]"; 
  }
  Node* curr = head; 
  result += curr->s->toString();
  while(curr->next != nullptr) {
    result +="," + curr->next->s->toString(); 
    curr = curr->next; 
  }

  return result + "]";
}

StudentRoll::StudentRoll(const StudentRoll &orig) {
  head = nullptr; 
  tail = nullptr; 

  Node* scanOrig = orig.head; 
  while(scanOrig != nullptr) {
    insertAtTail(*(scanOrig->s)); 
    scanOrig = scanOrig->next; 
  } 
}

StudentRoll::~StudentRoll() {
  if(head != nullptr) {
    Node* curr = head; 
    Node* next = curr->next; 
    while(curr->next != nullptr) {
      next = curr->next;
      delete curr->s;  
      delete curr; 
      curr = next; 
    }
    delete tail->s; 
    delete tail;
    head = nullptr; 
    tail = nullptr; 
  }
}

StudentRoll & StudentRoll::operator =(const StudentRoll &right ) {
  // The next two lines are standard, and you should keep them.
  // They avoid problems with self-assignment where you might free up 
  // memory before you copy from it.  (e.g. x = x)

  if (&right == this) 
    return (*this);

  // TODO... Here is where there is code missing that you need to 
  // fill in...

  if(head != nullptr && tail != nullptr) {
    Node* curr = head; 
    Node* next; 
    while(curr->next != nullptr) {
      next = curr->next; 
      delete curr; 
      curr = next; 
    }
    delete tail->s; 
    delete tail;
  }

  head = nullptr; 
  tail = nullptr; 

  Node* scanOrig = right.head; 
  while(scanOrig != nullptr) {
    insertAtTail(*(scanOrig->s)); 
    scanOrig = scanOrig->next; 
  } 

  // KEEP THE CODE BELOW THIS LINE
  // Overloaded = should end with this line, despite what the textbook says.
  return (*this); 
  
}






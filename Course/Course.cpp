#include <iostream>
#include "Course.h"

using namespace std;

/*Course(int co = 101, int cr = 3);
  int getCode() const;
  int getCredits() const;
  void setCredits(int cr);

  Student(const Course& c);
  void displayInfo() const;*/

Course::Course(int co, int cr): courseCode(co), credits(cr){}
int Course::getCode() const {
    return courseCode;
}

int Course::getCredits() const{
    return credits;
}

void Course::setCredits(int cr){
    credits = cr;
}

Student::Student(const Course& c): course(c) {}
void Student::displayInfo() const{
    cout<< "Course code: "<< course.getCode()<<endl;
    cout<< "credits: "<<course.getCredits()<<endl;
}

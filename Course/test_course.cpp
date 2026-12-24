#include <iostream>
#include "Course.h"

using namespace std; 

int main(){
    Course course(457, 6);
    Student student(course);

    student.displayInfo();
    return 0;

}
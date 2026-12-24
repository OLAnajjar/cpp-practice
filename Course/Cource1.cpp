/*Exam Problem: Course and Student

Write a C++ program (using #include <iostream> and using namespace std;) 
that models a Course containing a Student:
    1) Course has a constant course code (const int code) and a 
    non-constant credits count (int credits), with defaults of 101 and 3 
    when constructed. Provide a read-only getter for code and a function 
    to update credits.
    2) Student contains a Course object as a member (course), along with
     a Student constructor that accepts a Course and initializes course 
     properly. Provide a read-only display function that prints the course 
     code and credits.
    3) In main(), create a Course object, use it to create a Student 
    object, update the course credits, and display the student's course 
    information.*/

#include <iostream>
using namespace std; 


class Course{
    private: 
        const int code;
        int credits;
    public:
        //constructor
        Course(int co = 101, int cr = 3): code(co), credits(cr){}
        /*A const data member cannot be assigned inside the constructor body {} and must be 
        initialized in the member initializer list before {} (for example, : code(co))*/
        int getCredits(){
            return credits;
        }
        int getCode(){
            return code;
        }
};

class Student{
    private:
        Course course;
    public:
        //constructor
        Student(const Course& cor): course(cor){}

        void showStudentİnf(){
            cout<< "code: "<<course.getCode()<<endl;
            cout<< "credits: "<<course.getCredits()<<endl;
        }

};


int main(){
    Course course(546, 4);
    Student student(course);

    student.showStudentİnf();
    return 0;

}
#ifndef COURSE_H
#define COURSE_H


class Course{
    private:
        const int courseCode;
        int credits;

    public:
        Course(int co = 101, int cr = 3);
        int getCode() const;
        int getCredits() const;
        void setCredits(int cr);
};

class Student{
    private:
        Course course;

    public:
        Student(const Course& c);
        void displayInfo() const;

};

#endif
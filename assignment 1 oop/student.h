#ifndef STUDENT_H
#define STUDENT_H

#include <string>
#include <iostream>
using namespace std;

class Student {
private:
    // private class members
    string name;
    int age;
    int rollNo;
    float gpa;

public:
    Student();  // Default constructor
    Student(string name, int age, int rollNo, float gpa); // Parameterized constructor

    // Destructor
    ~Student();

    // Getter and Setter 
    void setName(string name);
    void setAge(int age);
    void setRollNo(int rollNo);
    void setGpa(float gpa);

    string getName();
    int getAge();
    int getRollNo();
    float getGpa();

    // display function  to show information of students
    void displayStudentInfo();
    void displayGrade();
};

#endif
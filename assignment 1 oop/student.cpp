#include "Student.h"

// Default Constructor                                    //using deafault and parameterized constructor to show constructor overloading

Student::Student()
{
    name = "Unknown";
    age = 0;
    rollNo = 0;
    gpa = 0.0;
    cout << "Default constructor called. Student created." << endl;
}

// Parameterized Constructor
Student::Student(string name, int age, int rollNo, float gpa)
{
    this->name = name;
    this->age = age;
    this->rollNo = rollNo;
    this->gpa = gpa;
    cout << "Parameterized constructor called. Student created." << endl;
}

// Destructor

Student::~Student()
{
    cout << "Destructor called. "<<name<<" destroyed" << endl;
}

// encapsulation using getter and setter

void Student::setName(string name)
{
    this->name = name;
}

void Student::setAge(int age)
{
    this->age = age;
}

void Student::setRollNo(int rollNo)
{
    this->rollNo = rollNo;
}

void Student::setGpa(float gpa)
{
    this->gpa = gpa;
}

string Student::getName() { return name; }
int Student::getAge() { return age; }
int Student::getRollNo() { return rollNo; }
float Student::getGpa() { return gpa; }

//display student info function
void Student::displayStudentInfo()
{
    cout << "Name: " << name << " | Age: " << age
        << " | Roll No: " << rollNo << " | GPA: " << gpa << endl;
}

// using diplay grade function to show grade based on gpa
void Student::displayGrade()
{
    if (gpa >= 3.5)
        cout << "Grade: A" << endl;
    else if (gpa >= 3.0)
        cout << "Grade: B" << endl;
    else if (gpa >= 2.5)
        cout << "Grade: C" << endl;
    else
        cout << "Grade: D" << endl;
}
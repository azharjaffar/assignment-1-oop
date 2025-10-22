#include <iostream>
#include "Student.h"
using namespace std;

int main()
{
    //object creation
    Student student1; // Default constructor
    Student student2("Azhar", 21, 101, 3.8); // Parameterized constructor
    Student student3("Atir", 22, 102, 3.2);  // Parameterized constructor
    Student student4("Awais", 23, 103, 2.6); // Parameterized constructor

    // Setting data for student1 using setters
    student1.setName("Azhar");
    student1.setAge(20);
    student1.setRollNo(100);
    student1.setGpa(3.5);

    // Displaying student information
    cout << "\n==============================" << endl;
    cout << "     Student Information      " << endl;
    cout << "==============================" << endl;

    cout << "\n--- Student 1 Details ---" << endl;
    student1.displayStudentInfo();
    student1.displayGrade();

    cout << "\n--- Student 2 Details ---" << endl;
    student2.displayStudentInfo();
    student2.displayGrade();

    cout << "\n--- Student 3 Details ---" << endl;
    student3.displayStudentInfo();
    student3.displayGrade();

    cout << "\n--- Student 4 Details ---" << endl;
    student4.displayStudentInfo();
    student4.displayGrade();

    cout << "\n==============================" << endl;
    cout << "  Program ended successfully  " << endl;
    cout << "==============================" << endl;

    return 0;
}
// Program 1: Student Class
// Topic: Basic data members and member functions
// Source: C++ Lab Exercise 1 - Classes and Objects

#include <iostream>
#include <string>
using namespace std;

// Represents one student and stores basic academic information.
class Student
{
    int rollNo;
    string name;
    float marks;

public:
    // Reads student details from the user.
    void getData()
    {
        cout << "Enter roll number: ";
        cin >> rollNo;

        cout << "Enter name: ";
        cin >> name;

        cout << "Enter marks: ";
        cin >> marks;
    }

    // Displays the stored student details.
    void display()
    {
        cout << "Roll No: " << rollNo << endl;
        cout << "Name: " << name << endl;
        cout << "Marks: " << marks << endl;
    }
};

int main()
{
    Student s1;       // Create a Student object.

    s1.getData();     // Input data.
    s1.display();     // Display data.

    return 0;
}

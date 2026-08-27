// Program 5: Employee Class
// Topic: Array of objects
// Source: C++ Lab Exercise 1 - Classes and Objects

#include <iostream>
#include <string>
using namespace std;

class Employee
{
    string name;
    float basic;
    float allowance;
    float salary;

public:
    // Reads basic employee details and calculates salary.
    void getData()
    {
        cout << "Enter name: ";
        cin >> name;

        cout << "Enter basic pay: ";
        cin >> basic;

        // Allowance is 20% of basic pay.
        allowance = basic * 0.2;

        // Total salary = basic pay + allowance.
        salary = basic + allowance;
    }

    // Displays the employee's calculated salary.
    void display()
    {
        cout << name << "\tSalary: " << salary << endl;
    }
};

int main()
{
    const int N = 3;
    Employee emp[N];    // Array containing three Employee objects.

    // Input data for each employee.
    for (int i = 0; i < N; i++)
    {
        cout << "Employee " << i + 1 << endl;
        emp[i].getData();
    }

    cout << "\n--- Salary Report ---" << endl;

    // Display the salary of every employee.
    for (int i = 0; i < N; i++)
    {
        emp[i].display();
    }

    return 0;
}

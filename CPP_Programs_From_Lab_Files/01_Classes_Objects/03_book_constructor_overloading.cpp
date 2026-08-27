// Program 3: Book Class
// Topic: Constructor overloading
// Source: C++ Lab Exercise 1 - Classes and Objects

#include <iostream>
#include <string>
using namespace std;

class Book
{
    string title;
    float price;

public:
    // Default constructor.
    Book()
    {
        title = "Unknown";
        price = 0.0;
    }

    // Parameterized constructor.
    Book(string t, float p)
    {
        title = t;
        price = p;
    }

    // Displays book information.
    void display()
    {
        cout << title << " - Rs. " << price << endl;
    }
};

int main()
{
    Book b1;                         // Calls the default constructor.
    Book b2("C++ Primer", 350.0);    // Calls the parameterized constructor.

    b1.display();
    b2.display();

    return 0;
}

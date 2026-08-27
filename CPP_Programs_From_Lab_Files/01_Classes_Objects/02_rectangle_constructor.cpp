// Program 2: Rectangle Class
// Topic: Parameterized constructor, area and perimeter
// Source: C++ Lab Exercise 1 - Classes and Objects

#include <iostream>
using namespace std;

class Rectangle
{
    float length;
    float breadth;

public:
    // Parameterized constructor initializes length and breadth.
    Rectangle(float l, float b)
    {
        length = l;
        breadth = b;
    }

    // Returns the area of the rectangle.
    float area()
    {
        return length * breadth;
    }

    // Returns the perimeter of the rectangle.
    float perimeter()
    {
        return 2 * (length + breadth);
    }
};

int main()
{
    Rectangle r1(5.0, 3.0);
    Rectangle r2(10.0, 4.5);

    cout << "r1 area = " << r1.area()
         << ", perimeter = " << r1.perimeter() << endl;

    cout << "r2 area = " << r2.area()
         << ", perimeter = " << r2.perimeter() << endl;

    return 0;
}

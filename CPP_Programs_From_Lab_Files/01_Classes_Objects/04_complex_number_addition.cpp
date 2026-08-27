// Program 4: Complex Number Class
// Topic: Operation between two objects and returning an object
// Source: C++ Lab Exercise 1 - Classes and Objects

#include <iostream>
using namespace std;

class Complex
{
    float real;
    float imag;

public:
    // Constructor with default values for real and imaginary parts.
    Complex(float r = 0, float i = 0)
    {
        real = r;
        imag = i;
    }

    // Adds another Complex object and returns the resulting object.
    Complex add(Complex c2)
    {
        Complex temp;

        temp.real = real + c2.real;
        temp.imag = imag + c2.imag;

        return temp;
    }

    // Displays the complex number.
    void display()
    {
        cout << real << " + " << imag << "i" << endl;
    }
};

int main()
{
    Complex c1(2.5, 3.0);
    Complex c2(1.5, 4.0);

    // Add c1 and c2 and store the result in c3.
    Complex c3 = c1.add(c2);

    cout << "Sum = ";
    c3.display();

    return 0;
}

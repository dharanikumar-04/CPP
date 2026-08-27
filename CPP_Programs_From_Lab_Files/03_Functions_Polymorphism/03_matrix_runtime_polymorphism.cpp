// Experiment 3: The Matrix – One Interface, Different Realities
// Topic: Inheritance, function overriding and runtime polymorphism
// Source: Functions & Polymorphism Themed Record Manual

#include <iostream>
using namespace std;

// Base class defines the common interface.
class Reality
{
public:
    virtual void experience()
    {
        cout << "You are experiencing reality." << endl;
    }
};

// Derived class provides Matrix-specific behaviour.
class MatrixReality : public Reality
{
public:
    void experience()
    {
        cout << "Matrix: The code surrounds you." << endl;
    }
};

// Derived class provides Real World-specific behaviour.
class RealWorld : public Reality
{
public:
    void experience()
    {
        cout << "Real World: You see beyond the simulation." << endl;
    }
};

int main()
{
    MatrixReality matrix;
    RealWorld real;

    // A base-class pointer can refer to different derived objects.
    Reality *reality;

    reality = &matrix;
    reality->experience();    // Calls MatrixReality::experience()

    reality = &real;
    reality->experience();    // Calls RealWorld::experience()

    return 0;
}

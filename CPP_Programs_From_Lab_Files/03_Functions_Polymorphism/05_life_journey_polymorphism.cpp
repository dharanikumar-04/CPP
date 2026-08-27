// Experiment 5: Everything Returns – A Journey Toward God
// Topic: Inheritance, overriding and runtime polymorphism
// Source: Functions & Polymorphism Themed Record Manual

#include <iostream>
using namespace std;

// Base class representing a general life journey.
class LifeJourney
{
public:
    virtual void journey()
    {
        cout << "Every life is a journey." << endl;
    }
};

// Each derived class represents a different path.
class Service : public LifeJourney
{
public:
    void journey()
    {
        cout << "Service: Live by helping others." << endl;
    }
};

class Knowledge : public LifeJourney
{
public:
    void journey()
    {
        cout << "Knowledge: Seek truth and use it wisely." << endl;
    }
};

class Compassion : public LifeJourney
{
public:
    void journey()
    {
        cout << "Compassion: Let love guide your actions." << endl;
    }
};

class Perseverance : public LifeJourney
{
public:
    void journey()
    {
        cout << "Perseverance: Continue through every difficulty." << endl;
    }
};

int main()
{
    Service service;
    Knowledge knowledge;
    Compassion compassion;
    Perseverance perseverance;

    // Base-class pointer used for runtime polymorphism.
    LifeJourney *path;

    path = &service;
    path->journey();

    path = &knowledge;
    path->journey();

    path = &compassion;
    path->journey();

    path = &perseverance;
    path->journey();

    cout << "In the end, every journey returns to God." << endl;

    return 0;
}

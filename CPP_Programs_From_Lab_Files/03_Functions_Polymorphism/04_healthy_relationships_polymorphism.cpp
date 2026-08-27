// Experiment 4: Healthy Relationships – Different People, Common Respect
// Topic: Runtime polymorphism through a common interface
// Source: Functions & Polymorphism Themed Record Manual

#include <iostream>
using namespace std;

// Base class provides a common interface for relationships.
class Relationship
{
public:
    virtual void showHealthyBehaviour()
    {
        cout << "Healthy relationships need respect." << endl;
    }
};

// Friendship gives its own implementation.
class Friendship : public Relationship
{
public:
    void showHealthyBehaviour()
    {
        cout << "Friendship: Trust, listen, and respect boundaries." << endl;
    }
};

// Family gives its own implementation.
class Family : public Relationship
{
public:
    void showHealthyBehaviour()
    {
        cout << "Family: Communicate with care and respect." << endl;
    }
};

// Teamwork gives its own implementation.
class Teamwork : public Relationship
{
public:
    void showHealthyBehaviour()
    {
        cout << "Teamwork: Cooperate, listen, and share responsibility." << endl;
    }
};

int main()
{
    Friendship friendRelation;
    Family familyRelation;
    Teamwork teamRelation;

    // The same base-class pointer calls different overridden functions.
    Relationship *relation;

    relation = &friendRelation;
    relation->showHealthyBehaviour();

    relation = &familyRelation;
    relation->showHealthyBehaviour();

    relation = &teamRelation;
    relation->showHealthyBehaviour();

    return 0;
}

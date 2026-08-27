// Program 1: Avengers Power Meter
// Topic: Class with if-else-if ladder
// Source: C++ Lab Exercise 2 - Classes, Objects and Conditional Statements

#include <iostream>
#include <string>
using namespace std;

class Hero
{
    string name;
    int powerLevel;    // Power scale: 1 to 10

public:
    // Reads hero information.
    void getData()
    {
        cout << "Enter hero name: ";
        cin >> name;

        cout << "Power level (1-10): ";
        cin >> powerLevel;
    }

    // Classifies the hero according to the power level.
    void rankHero()
    {
        cout << name << " -> ";

        if (powerLevel <= 3)
            cout << "Street Level" << endl;
        else if (powerLevel <= 6)
            cout << "City Level" << endl;
        else if (powerLevel <= 9)
            cout << "Planet Level" << endl;
        else
            cout << "Thanos-Snap Level" << endl;
    }
};

int main()
{
    Hero h1;

    h1.getData();
    h1.rankHero();

    return 0;
}

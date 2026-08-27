// Program 5: Placement Package Reaction
// Topic: if-else-if ladder based on CTC
// Source: C++ Lab Exercise 2 - Classes, Objects and Conditional Statements

#include <iostream>
#include <string>
using namespace std;

class Offer
{
    string company;
    float ctc;    // CTC in lakhs per annum

public:
    // Reads company name and offered CTC.
    void getData()
    {
        cout << "Enter company name: ";
        cin >> company;

        cout << "CTC (in lakhs): ";
        cin >> ctc;
    }

    // Generates a reaction according to the offered CTC.
    void reaction()
    {
        cout << company << " offer: Rs. " << ctc << " LPA -> ";

        if (ctc < 4)
            cout << "Decent Start" << endl;
        else if (ctc <= 10)
            cout << "Solid Offer!" << endl;
        else
            cout << "Bro's Set for Life!" << endl;
    }
};

int main()
{
    Offer o1;

    o1.getData();
    o1.reaction();

    return 0;
}

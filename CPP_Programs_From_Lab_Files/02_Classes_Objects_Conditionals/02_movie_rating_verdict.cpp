// Program 2: Movie Rating Verdict
// Topic: if-else-if ladder inside a class
// Source: C++ Lab Exercise 2 - Classes, Objects and Conditional Statements

#include <iostream>
#include <string>
using namespace std;

class Movie
{
    string title;
    float rating;    // Rating out of 10

public:
    // Reads movie title and rating.
    void getData()
    {
        cout << "Enter movie title: ";
        cin.ignore();
        getline(cin, title);

        cout << "IMDb rating: ";
        cin >> rating;
    }

    // Gives a viewing recommendation based on the rating.
    void verdict()
    {
        cout << title << " (" << rating << ") -> ";

        if (rating < 5)
            cout << "Skip It" << endl;
        else if (rating <= 7)
            cout << "One-Time Watch" << endl;
        else
            cout << "Blockbuster, Watch Again!" << endl;
    }
};

int main()
{
    Movie m1;

    m1.getData();
    m1.verdict();

    return 0;
}

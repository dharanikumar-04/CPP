// Experiment 2: AI or You? – Human Decision Before AI Assistance
// Topic: Functions, boolean logic and conditional decision-making
// Source: Functions & Polymorphism Themed Record Manual

#include <iostream>
using namespace std;

// Checks whether the user verified the AI answer and consulted a
// reliable source.
bool humanVerified(char checked, char source)
{
    return checked == 'y' && source == 'y';
}

// Accepts the suggestion only when it is verified and confidence
// is at least 70%.
bool shouldAcceptSuggestion(bool verified, int confidence)
{
    return verified && confidence >= 70;
}

int main()
{
    char checked;
    char source;
    int confidence;

    cout << "Did you check the AI answer? (y/n): ";
    cin >> checked;

    cout << "Did you consult a reliable source? (y/n): ";
    cin >> source;

    cout << "Your confidence level (0-100): ";
    cin >> confidence;

    // Store the result of the human verification function.
    bool verified = humanVerified(checked, source);

    if (shouldAcceptSuggestion(verified, confidence))
        cout << "Use the AI suggestion after human judgment." << endl;
    else
        cout << "Do not accept it blindly. Investigate further." << endl;

    return 0;
}

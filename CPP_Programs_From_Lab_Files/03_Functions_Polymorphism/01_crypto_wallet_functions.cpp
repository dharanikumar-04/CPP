// Experiment 1: Cryptocurrency Wallet – Functions and Validation
// Topic: User-defined functions with parameters and return values
// Source: Functions & Polymorphism Themed Record Manual

#include <iostream>
using namespace std;

// Checks whether the amount of coins to add is valid.
bool isValidAmount(double amount)
{
    return amount > 0;
}

// Adds coins to the current wallet balance.
double addCoins(double balance, double coins)
{
    return balance + coins;
}

// Calculates the monetary value of the wallet holdings.
double calculateValue(double coins, double price)
{
    return coins * price;
}

int main()
{
    double balance = 2.5;
    double coins;
    double price;

    cout << "Enter coins to add: ";
    cin >> coins;

    cout << "Enter current coin price: ";
    cin >> price;

    // Continue only when the entered amount is positive.
    if (isValidAmount(coins))
    {
        balance = addCoins(balance, coins);

        cout << "Wallet coins = " << balance << endl;
        cout << "Wallet value = "
             << calculateValue(balance, price) << endl;
    }
    else
    {
        cout << "Invalid coin amount." << endl;
    }

    return 0;
}

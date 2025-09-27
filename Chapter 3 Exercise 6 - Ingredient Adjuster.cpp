// Chapter 3 Exercise 6 - Ingredient Adjuster.cpp : This file contains the 'main' function. Program execution begins and ends there.
//Programmer: Sabina Cunningham
//Requirement: Write a program that asks the user how many cookies he or she wants to make, then display the number of cups of each ingredient needed for the specified number of cookies.

#include <iostream>
using namespace std;

int main()
{
    //Declare variables
    double sugar, butter, flour;
    int desiredCookies;
    const int originalCookies = 48;
    cout << "Enter cups of sugar for 48 cookies: ";
    cin >> sugar;
    cout << "Enter cups of butter for 48 cookies: ";
    cin >> butter;
    cout << "Enter cups of flour for 48 cookies: ";
    cin >> flour; 
    cout << "How many cookies do you want to make? ";
    cin >> desiredCookies;

    double scaleFactor = static_cast<double>(desiredCookies) / originalCookies;
    double adjustedSugar = sugar * scaleFactor;
    double adjustedButter = butter * scaleFactor;
    double adjustedFlour = flour * scaleFactor;

    cout << "\nTo make" << desiredCookies << "cookies, you need "; 
    cout << adjustedSugar << " cups of sugar\n";
    cout << adjustedButter << " cups of butter\n";
    cout << adjustedFlour << " cups of flour\n";

}


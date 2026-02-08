#include <iostream>
using namespace std;

int main() {
    string name;
    char ans;
    int score = 0;

    cout << "===== WELCOME TO SMART QUIZ GAME =====\n";
    cout << "Enter your name: ";
    cin >> name;

    cout << "\nHello " << name << "! Let's start the quiz.\n";

    cout << "\nQ1. Which keyword is used to create an object?\n";
    cout << "a) class\nb) object\nc) new\nd) create\n";
    cin >> ans;
    if (ans == 'c') score += 2;

    cout << "\nQ2. Which loop executes at least once?\n";
    cout << "a) for\nb) while\nc) do-while\nd) none\n";
    cin >> ans;
    if (ans == 'c') score += 2;

    cout << "\nQ3. Which symbol is used for scope resolution?\n";
    cout << "a) .\nb) :\nc) ::\nd) ->\n";
    cin >> ans;
    if (ans == 'c') score += 2;

    cout << "\nQ4. Which header file is needed for cout?\n";
    cout << "a) stdio.h\nb) conio.h\nc) iostream\nd) math.h\n";
    cin >> ans;
    if (ans == 'c') score += 2;

    cout << "\nQ5. What is the correct extension of C++ file?\n";
    cout << "a) .c\nb) .cpp\nc) .java\nd) .py\n";
    cin >> ans;
    if (ans == 'b') score += 2;

    cout << "\n===== QUIZ RESULT =====\n";
    cout << "Name: " << name << endl;
    cout << "Score: " << score << "/10\n";

    if (score >= 8)
        cout << "Performance: Excellent 🎉\n";
    else if (score >= 5)
        cout << "Performance: Good 🙂\n";
    else
        cout << "Performance: Needs Improvement 😐\n";

    return 0;
}

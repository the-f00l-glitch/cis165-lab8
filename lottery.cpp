// Author: Jeydann Diaz
// Course: CIS-165-B030
// Assignment: Lab 8 - Lottery Simulation with Arrays and Loops

#include <iostream>
#include <cstdlib>
#include <ctime>

using namespace std;

int main() {
    const int SIZE = 5;
    const int MIN_DIGIT = 0;
    const int MAX_DIGIT = 9;

    int winningDigits[SIZE];
    int player[SIZE];
    int matchCount = 0;

    // Seed the random number generator once
    srand(static_cast<unsigned int>(time(0)));

    // Populate winningDigits with random numbers from 0 to 9
    for (int index = 0; index < SIZE; index++) {
        winningDigits[index] = rand() % (MAX_DIGIT - MIN_DIGIT + 1) + MIN_DIGIT;
    }

    // Prompt user for five digits and store in player array
    cout << "Enter " << SIZE << " lottery digits (0 through 9):" << endl;
    for (int index = 0; index < SIZE; index++) {
        cout << "Digit " << (index + 1) << ": ";
        cin >> player[index];
    }

    // Compare corresponding positions and count exact matches
    for (int index = 0; index < SIZE; index++) {
        if (winningDigits[index] == player[index]) {
            matchCount++;
        }
    }

    // Display results
    cout << "\n--- Lottery Results ---" << endl;

    cout << "Winning digits: ";
    for (int index = 0; index < SIZE; index++) {
        cout << winningDigits[index] << " ";
    }
    cout << endl;

    cout << "Player digits:  ";
    for (int index = 0; index < SIZE; index++) {
        cout << player[index] << " ";
    }
    cout << endl;

    cout << "Matching digits: " << matchCount << endl;

    return 0;
}
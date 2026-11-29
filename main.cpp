/*
Developer: Jayden Veloz
File Name: Ch8Ex9.cpp
Date: 11 / 28 / 26
*/

#include <iostream>
#include <iomanip>

using namespace std;

bool isMagicSquare (int square[3][3]);

int main () {
    int validSquare[3][3] {
        {4, 3, 8},
        {9, 5, 1},
        {2, 7, 6},
    };

    int invalidSquare[3][3] {
        {1, 2, 3},
        {4, 5, 6},
        {7, 8, 9},
    };

    if (isMagicSquare(validSquare) == true) {
        // Displays this message if true
        cout << "This is a valid Lo Shu Magic Square" << endl;
    } else if (isMagicSquare(validSquare) == false) {
        // Displays this message if false
        cout << "This is not a valid Lo Shu Magic Square" << endl;
    }

    if (isMagicSquare(invalidSquare) == true) {
        cout << "This is a valid Lo Shu Magic Square" << endl;
    } else if (isMagicSquare(invalidSquare) == false) {
        cout << "This is not a valid Lo Shu Magic Square" << endl;
    }

    return 0;
}

bool isMagicSquare (int square[3][3]) {
    int sumRow = 0;
    int sumColumn = 0;
    int sumDiagonal = 0;

    for (int i = 0; i < 3; i++) {
        // Resets count if previous count adds up to 15
        sumRow = 0;
        sumColumn = 0;

        for (int j = 0; j < 3; j++) {
            // Goes down by row
            sumRow += square[i][j];
            // Goes right by column
            sumColumn += square[j][i];
        }

        // Checks if each row / column adds to 15
        // If not, the function returns as false
        if (sumRow != 15 || sumColumn != 15) {
            return false;
        }
    }

    for (int i = 0; i < 3; i++) {
        // Goes down right diagonally
        sumDiagonal += square[i][i];
    }

    // Checks if diagonal line adds to 15
    // If not, the function returns as false
    if (sumDiagonal != 15) {
        return false;
    }

    // If every line adds up to 15, then the function returns as true
    return true;
}
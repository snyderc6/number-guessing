/*
    Programming II – Lab 1: Number Guessing Game
    --------------------------------------------
    This program simulates a High-Low number guessing game.
    The computer generates a random number between 1 and 100.
    The user has 7 attempts to guess the number.

    Students must complete the missing function implementations.

    Written by: [Your Name]
*/

#include <iostream>
#include <cstdlib>
#include <ctime>

using namespace std;

// ----- Function Prototypes -----

// Generates and returns a random number between 1 and 100
int generateSecretNumber();

// Displays a prompt and returns a validated user guess (1–100)
// Invalid guesses should NOT count against attempts
int getUserGuess();

// Compares the guess to the secret number and displays feedback
// Returns true if the guess is correct, false otherwise
bool checkGuess(int guess, int secret);

// ----- Main Program -----
int main()
{
    srand(time(0));  // Seed random number generator

    int secret = generateSecretNumber();
    int attempts = 0;
    bool guessedCorrectly = false;

    // TODO:
    // Loop until the user guesses correctly or runs out of attempts (7)

    // TODO:
    // Inside the loop:
    // - Get a valid guess
    // - Increment attempts only for valid guesses
    // - Check the guess
    // - End loop if guessed correctly

    // TODO:
    // After the round, display:
    // - Whether the user won or lost
    // - The secret number
    // - Number of guesses used

    return 0;
}

// ----- Function Definitions -----

int generateSecretNumber(int low, int high)
{
    // generates a random number between 1 and 100
    // rand() % 100 generates number between 0 and 99
    // + 1 makes it be between 1 and 100
    return rand() % 100 + 1;
}

int getUserGuess()
{
    // TODO:
    // - Prompt the user for a guess
    // - Validate that the guess is between 1 and 100
    // - Re-prompt if invalid
    // - Return the valid guess

    return 0; // placeholder
}

bool checkGuess(int guess, int secret)
{
    // TODO:
    // - Compare guess to secret
    // - Print "Too high", "Too low", or "Correct!"
    // - Return true if correct, false otherwise

    return false; // placeholder
}

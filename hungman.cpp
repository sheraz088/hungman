/* 

SHERAZ.
First C++ Project: Hangman Game                 */


#include <iostream>
#include <cstdlib>
#include <ctime>
#include <string>
#include <cctype>

using namespace std;

// Function declarations
int checkGuess(char guess, const string& secretMonth, string& guessMonth);
void main_menu(int numTry, const string& message);

int main()
{
    string username, password;

    // Login system
    do
    {
        cout << "\nUsername: ";
        getline(cin, username);

        if (username == "ADMIN")
        {
            cout << "Password: ";
            getline(cin, password);

            if (password != "1234")
            {
                cout << "Invalid password. Try again.\n";
            }
        }
        else
        {
            cout << "Invalid username. Try again.\n";
        }

    } while (username != "ADMIN" || password != "1234");

    cout << "\nLogin successful!\n";

    // Game variables
    int NUM_TRY = 3;
    string message = "Play!";
    char letter;
    string month;

    // Months array
    string months[] =
    {
        "january",
        "february",
        "march",
        "april",
        "may",
        "june",
        "july",
        "august",
        "september",
        "october",
        "november",
        "december"
    };

    // Random month selection
    srand(static_cast<unsigned int>(time(0)));

    int n = rand() % 12;
    month = months[n];

    // Hide the selected month
    string hide_m(month.length(), 'X');

    // Hangman game loop
    while (NUM_TRY > 0)
    {
        main_menu(NUM_TRY, message);

        cout << "\n\n\t\t\t\t" << hide_m;
        cout << "\n\n\t\t\t\tGuess a letter: ";

        cin >> letter;

        letter = static_cast<char>(tolower(letter));

        if (!isalpha(static_cast<unsigned char>(letter)))
        {
            message = "Please enter a valid letter.";
            continue;
        }

        if (checkGuess(letter, month, hide_m) == 0)
        {
            message = "Incorrect letter. Try again.";
            NUM_TRY--;
        }
        else
        {
            message = "NICE! You guessed a letter!";
        }

        // Winning condition
        if (month == hide_m)
        {
            message = "Congratulations! You won!";

            main_menu(NUM_TRY, message);

            cout << "\n\t\t\t\tThe month is: " << month;
            cout << "\n\n\t\t\t\tCongratulations! You got it!\n";

            break;
        }
    }

    // Losing condition
    if (NUM_TRY == 0 && month != hide_m)
    {
        message = "NOOOOOOO!... You've been hanged.";

        main_menu(NUM_TRY, message);

        cout << "\n\t\t\t\tThe month was: " << month;
        cout << "\n\n\t\t\t\tBetter luck next time!\n";
    }

    cout << "\n\nPress Enter to exit...";
    cin.ignore();
    cin.get();

    return 0;
}


// Function to check guessed letters
int checkGuess(char guess, const string& secretMonth, string& guessMonth)
{
    int matches = 0;

    for (int i = 0; i < static_cast<int>(secretMonth.length()); i++)
    {
        // Prevent guessing the same letter twice
        if (guess == guessMonth[i])
        {
            return 0;
        }

        // Check if the guessed letter exists
        if (guess == secretMonth[i])
        {
            guessMonth[i] = guess;
            matches++;
        }
    }

    return matches;
}


// Main menu / game interface
void main_menu(int numTry, const string& message)
{
    system("cls");
    system("color 05");

    cout << "\n\n\t\t\t\t*\t*";
    cout << "\n\t\t\t\t**\t**";
    cout << "\n\t\t\t\t***\t***";
    cout << "\n\t\t\t\t****\t****";
    cout << "\n\t\t\t\t*****\t*****";
    cout << "\n\t\t\t\t******\t******";
    cout << "\n\t\t\t\t*******\t*******";
    cout << "\n\t\t\t\t*******\t*******";
    cout << "\n\t\t\t\t******\t******";
    cout << "\n\t\t\t\t*****\t*****";
    cout << "\n\t\t\t\t****\t****";
    cout << "\n\t\t\t\t***\t***";
    cout << "\n\t\t\t\t**\t**";
    cout << "\n\t\t\t\t*\t*";

    cout << "\n\n\t\t@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@";
    cout << "\n\t\t\t\t      HANGMAN GAME!";
    cout << "\n\t\tYou have " << numTry << " tries to guess the month.";
    cout << "\n\n\t\t\t\t" << message;
    cout << "\n\t\t@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@\n\n";

}

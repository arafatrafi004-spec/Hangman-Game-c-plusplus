#include <iostream>
#include <string>
#include <vector>
#include <cstdlib>
#include <ctime>

using namespace std;

int main()
{
    vector<string> words = {
        "computer",
        "programming",
        "hangman",
        "keyboard",
        "university",
        "language",
        "student",
        "science"
    };

    srand(time(0));
    string secretWord = words[rand() % words.size()];

    string guessedWord(secretWord.length(), '_');
    vector<char> guessedLetters;

    int attemptsLeft = 6;
    bool wordGuessed = false;

    cout << "===== HANGMAN GAME =====\n";

    while (attemptsLeft > 0 && !wordGuessed)
    {
        cout << "\nWord: ";
        for (char c : guessedWord)
        {
            cout << c << " ";
        }

        cout << "\nAttempts Left: " << attemptsLeft;

        cout << "\nGuessed Letters: ";
        for (char letter : guessedLetters)
        {
            cout << letter << " ";
        }

        char guess;
        cout << "\nEnter a letter: ";
        cin >> guess;

        guessedLetters.push_back(guess);

        bool found = false;

        for (int i = 0; i < secretWord.length(); i++)
        {
            if (secretWord[i] == guess)
            {
                guessedWord[i] = guess;
                found = true;
            }
        }

        if (found)
        {
            cout << "Correct guess!\n";
        }
        else
        {
            cout << "Wrong guess!\n";
            attemptsLeft--;
        }

        if (guessedWord == secretWord)
        {
            wordGuessed = true;
        }
    }

    cout << "\n========================\n";

    if (wordGuessed)
    {
        cout << "Congratulations! You guessed the word: "
             << secretWord << endl;
    }
    else
    {
        cout << "Game Over!\n";
        cout << "The word was: " << secretWord << endl;
    }

    return 0;
}


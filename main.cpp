#include <iostream>
#include <vector>
#include <unordered_map>
#include <cstdlib>
#include <ctime>

using namespace std;

// Function to get computer choice
int getComputerChoice()
{
    return rand() % 3;
}

// Function to determine winner
string determineWinner(int user, int computer)
{
    if (user == computer)
        return "Draw";

    if ((user == 0 && computer == 2) || (user == 1 && computer == 0) || (user == 2 && computer == 1))
        return "User Wins";

    return "Computer Wins";
}

int main()
{
    srand(time(0));

    vector<string> choices = {"Rock", "Paper", "Scissors"};

    unordered_map<int, string> choiceMap = {{0, "Rock"}, {1, "Paper"}, {2, "Scissors"}};

    int userChoice;
    char playAgain;

    do
    {
        cout << "\n--- Rock Paper Scissors Game ---\n";
        cout << "0 -> Rock\n1 -> Paper\n2 -> Scissors\n";
        cout << "Enter your choice: ";
        cin >> userChoice;

        if (userChoice < 0 || userChoice > 2)
        {
            cout << "Invalid choice! Try again.\n";
            continue;
        }

        int computerChoice = getComputerChoice();

        cout << "You chose: " << choiceMap[userChoice] << endl;
        cout << "Computer chose: " << choiceMap[computerChoice] << endl;

        string result = determineWinner(userChoice, computerChoice);
        cout << "Result: " << result << endl;

        cout << "\nDo you want to play again? (y/n): ";
        cin >> playAgain;

    } while (playAgain == 'y' || playAgain == 'Y');

    cout << "\nThank you for playing!\n";
    return 0;
}

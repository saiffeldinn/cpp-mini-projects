#include <iostream>
#include <cstdlib>
#include <ctime>
#include <cmath>
using namespace std;

void playRound(int maxNumber, int attempts)
{
	int hot = maxNumber / 10;
	int warm = maxNumber / 5;
	int cold = maxNumber / 2;
	int guess;
	int random_number = rand() % maxNumber + 1;
	bool won = false;
	for (; attempts > 0; attempts--)
	{
		cin >> guess;
		int distance = abs(guess - random_number);

		if (guess < 1 || guess > maxNumber)
		{
			cout << "Out of range (1 - " << maxNumber << "), please try again.\n Attempts remaining: " << attempts - 1 << "\n";
		}
		else if (distance == 0)
		{
			cout << "Congratulations! You guessed the number.\n";
			won = true;
			break;
		}
		else if (distance <= hot)
		{
			cout << "so closeeeeee! Try again:\n Attempts remaining: " << attempts - 1 << "\n";
		}
		else if (distance <= warm)
		{
			cout << "Close! Try again:\n Attempts remaining: " << attempts - 1 << "\n";
		}
		else if (distance <= cold)
		{
			cout << "Cold! Try again:\n Attempts remaining: " << attempts - 1 << "\n";
		}
		else
		{
			cout << "Freezing, Try again:\n Attempts remaining: " << attempts - 1 << "\n";
		}
	}
	if (!won) { cout << "The answer was: " << random_number << "\n"; }

}
int main() {
	srand(time(0));
	int diffculty;
	int try_again = 1;
	cout << "Number Guessing game\n" << "____________________\n";
	while (try_again == 1)
	{
		cout << "Choose your difficulty level:\n 1. Easy (1-10)\n 2. Medium (1-50)\n 3. Hard (1-100)\n";
		cin >> diffculty;
		if (diffculty == 1)
		{
			cout << "Easy: guess (1-10) you only get 3 attempts\nSo What is your guess?\n";
			playRound(10, 3);
		}
		else if (diffculty == 2)
		{
			cout << "Medium: guess (1-50) you get 7 attempts\nSo What is your guess?\n";
			playRound(50, 7);
		}
		else if (diffculty == 3)
		{
			cout << "HARD: guess (1-100) you get 10 attempts\nSo What is your guess?\n";
			playRound(100, 10);
		}
		else
		{
			cout << "Invalid difficulty level. Please choose 1, 2, or 3.\n";
		}
		cout << "Do you want to try again? (1 for yes, 0 for no)\n";
		cin >> try_again;
	}
}
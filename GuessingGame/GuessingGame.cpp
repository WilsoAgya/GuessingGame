// GuessingGame.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include "pch.h"
#include <iostream>

int randomNumber(int min, int max)
{
    return rand() % (max - min + 1) + min;
}

int main()
{   
	int min, max;
	int guess;
	int guesscounter{ 0 };
	std::cout << "Enter the minimum number: ";
	std::cin >> min;

	std::cout << "Enter the maximum number: ";
	std::cin >> max;


	int numberToGuess = randomNumber(min, max);

	while (guesscounter <= 3) {
		std::cout << "Guess a number between " << min << " and " << max << ": ";
		std::cin >> guess;

		if (numberToGuess == guess) {
			std::cout << "Congratulations! You guessed the correct number!" << std::endl;
			return 0;

		}

		if (guesscounter == 3) {
			std::cout << "Sorry, the correct number was " << numberToGuess << ". Better luck next time!" << std::endl;
			return 0;
		}

		
		if (guess != numberToGuess) {

			std::cout << guesscounter;

			std::cout << " You have " << 3 - guesscounter << " chances remaining ";

			//main();
		}
	}

	
	
	return 0;


}

// Run program: Ctrl + F5 or Debug > Start Without Debugging menu
// Debug program: F5 or Debug > Start Debugging menu

// Tips for Getting Started: 
//   1. Use the Solution Explorer window to add/manage files
//   2. Use the Team Explorer window to connect to source control
//   3. Use the Output window to see build output and other messages
//   4. Use the Error List window to view errors
//   5. Go to Project > Add New Item to create new code files, or Project > Add Existing Item to add existing code files to the project
//   6. In the future, to open this project again, go to File > Open > Project and select the .sln file

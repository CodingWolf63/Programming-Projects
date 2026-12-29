/*
	Lottery Game

	PROGRAM DESCRIPTION:
	This project is a slot machine game. Match three symbols and
	hope you win a prize. You can spin again to try again.

	NOTE: Since the strings are of different lengths, they won't be
	perfectly centered. This is NOT a bug.
*/

#include <iostream>		
#include <iomanip>		// Allows us to use formatting tools such as "setw()"
#include <string>		// Allows us to use the "string" data type
#include <cstdlib>		// Allows us to use "rand()" and "srand()"
#include <ctime>		// Allows us to use "time()"
using namespace std;

int main()
{
	// Starting number of credits the player has
	int credits = 100;

	// Number of credits required for each spin
	int spinCost = 5;

	// Array containing the symbols that can appear on the slot machine
	string icons[] = { "Lemon", "7", "Bar", "Cherries", "Diamond" };

	// These variables will store the three randomly selected symbols
	int selection1, selection2, selection3;

	// Stores the player's answer when asked if they want to spin again
	string spinAgain;

	// Seeds the random number generator using the current time.
	// This helps make the results different each time the program runs.
	srand(time(0));

	// Display the game's title and instructions
	cout << "Welcome to SLOT MACHINE!" << endl << endl;

	cout << "INSTRUCTIONS:" << endl;
	cout << "Match three symbols and hope you win a prize." << endl;
	cout << "You can spin again as many times as you want" << endl;
	cout << "until you don't have enough credits." << endl << endl;

	// Tell the player how many credits they start with
	// and how much each spin costs
	cout << "You have " << credits << " credits." << endl << endl;

	cout << "It costs " << spinCost << " credits to spin." << endl << endl;

	cout << "Press Enter to continue . . . ";

	// Wait for the player to press Enter before starting the game
	cin.get();

	// The do-while loop allows the player to play at least once
	// and then continue playing if they choose to
	do
	{
		// Subtract the cost of the spin from the player's credits
		credits -= spinCost;

		/*
			Generate three random numbers.
			rand() % 5 produces a number from 0 to 4,
			which corresponds to one of the five icons in the array.
		*/
		selection1 = rand() % 5;
		selection2 = rand() % 5;
		selection3 = rand() % 5;

		/*
			Display the slot machine.
			"setw(8)" gives each symbol a minimum width of 8 characters.
			"left" makes the symbols align to the left side of each space.
			"CREDITS LEFT:" displays how many credits are left after paying
			for the spin.
			"setw(3)" gives the credit number a minimum width of 3 characters.
		*/
		cout << "\n======================================" << endl;
		cout << "|            SLOT MACHINE            |" << endl;
		cout << "|====================================|" << endl;
		cout << "||----------------------------------||" << endl;
		cout << "|| " << left << setw(8) << icons[selection1]
			<< " || " << setw(8) << icons[selection2]
			<< " || " << setw(8) << icons[selection3]
			<< " ||" << endl;
		cout << "||----------------------------------||" << endl;
		cout << "|         CREDITS LEFT: " << setw(3) << credits << "          |" << endl;
		cout << "======================================" << endl << endl;

		/*
			Check if all three selections are 7.
			The number 1 represents "7" in our icons array:
			0 = Lemon
			1 = 7
			2 = Bar
			3 = Cherries
			4 = Diamond
			...
		*/
		if (selection1 == 1 && selection2 == 1 && selection3 == 1)
		{
			// The player got three 7s, so they win the biggest jackpot prize.
			cout << "Lucky you! You got a triple 7! You hit the jackpot! :D"
				<< endl << endl;

			// Show how many credits you received
			cout << "You get 100 credits!" << endl << endl;

			// Add the jackpot winnings to the player's credits
			credits += 100;

			// Show the player's updated credit balance
			cout << "You now have " << credits << " credits." << endl << endl;
		}

		// If all three selections are the same, but they aren't three 7s,
		// the player wins the regular prize
		else if (selection1 == selection2 && selection2 == selection3)
		{
			cout << "It's a match! You win! :)" << endl << endl;

			cout << "You get 50 credits!" << endl << endl;

			// Add the regular winnings to the player's credits
			// "credits += 50" is short-hand for "credits = credits + 50"
			credits += 50;

			// Show the player's updated credit balance
			cout << "You now have " << credits << " credits." << endl << endl;
		}

		// If the three selections aren't all the same, the player loses
		else
		{
			cout << "You lose. Better luck next time! :(" << endl << endl;
		}

		/*
			Only ask if the player wants to continue if they can afford another spin.
			>= means "greater than or equal to."
			If the remaining credits are greater than or equal to the
			spin cost (10), the player can spin again.
		*/
		if (credits >= spinCost)
		{
			cout << "Would you like to spin again? (y/n): ";
			cin >> spinAgain;
		}

		// If the player doesn't have enough credits, the game ends
		// without asking them if they want to spin again.
		else
		{
			cout << "You don't have enough credits for another spin." << endl << endl;

			cout << "GAME OVER!" << endl;
		}

		/*
			Continue the loop if:
			1) The player entered y, Y, yes, or Yes.
			AND
			2) The player has enough credits for another spin.
		*/
	} while ((spinAgain == "y" || spinAgain == "Y" ||
		spinAgain == "yes" || spinAgain == "Yes") && credits >= spinCost);

	cout << "\nThanks for playing! See you next time!" << endl << endl;

	cout << "Press Enter to continue . . . ";

	// Remove the leftover newline from the input buffer
	// so "cin.get()" waits for the player to press Enter.
	cin.ignore();

	cin.get();

	return 0;
}
/*
	Change Calculator

	PROGRAM DESCRIPTION:
	This program calculates the total monetary value of quarters, dimes, nickels, and pennies
	entered by the user.

	The program then displays a receipt showing the quantity, individual coin value, subtotal,
	total number of coins, and grand total.
*/

#include <iostream>
#include <iomanip>
using namespace std;

int main()
{
	double quarters, dimes, nickels, pennies, grandTotal = 0;
	int numberOfQuarters, numberOfDimes, numberOfNickels, numberOfPennies, totalCoins = 0;

	// Ask the user to enter the number of coins of each type
	cout << "Enter the number of quarters: ";
	cin >> numberOfQuarters;

	cout << "Enter the number of dimes: ";
	cin >> numberOfDimes;

	cout << "Enter the number of nickels: ";
	cin >> numberOfNickels;

	cout << "Enter the number of pennies: ";
	cin >> numberOfPennies;

	// Calculate the monetary value of each coin type
	quarters = numberOfQuarters * 0.25;
	dimes = numberOfDimes * 0.10;
	nickels = numberOfNickels * 0.05;
	pennies = numberOfPennies * 0.01;

	// Calcuate the combined monetary value and total number of coins
	grandTotal = quarters + dimes + nickels + pennies;
	totalCoins = numberOfQuarters + numberOfDimes + numberOfNickels + numberOfPennies;

	// Format monetary values to display two decimal places
	cout << fixed << setprecision(2);

	// Display the change calculator receipt
	cout << "\n--------------------------------------------------------------------" << endl;
	cout << "                         CHANGE CALCULATOR                          " << endl;
	cout << "--------------------------------------------------------------------" << endl;

	// Display the receipt column headings
	cout << left << setw(20) << "Coin Type"
		<< setw(20) << "Quantity"
		<< setw(20) << "Value"
		<< setw(20) << "Subtotal" << endl;

	cout << "--------------------------------------------------------------------" << endl;

	// Display the quantity and monetary value of each coin type
	cout << left << setw(20) << "Quarters"
		<< setw(20) << numberOfQuarters
		<< setw(20) << "$0.25"
		<< "$" << quarters << endl;

	cout << left << setw(20) << "Dimes"
		<< setw(20) << numberOfDimes
		<< setw(20) << "$0.10"
		<< "$" << dimes << endl;

	cout << left << setw(20) << "Nickels"
		<< setw(20) << numberOfNickels
		<< setw(20) << "$0.05"
		<< "$" << nickels << endl;

	cout << left << setw(20) << "Pennies"
		<< setw(20) << numberOfPennies
		<< setw(20) << "$0.01"
		<< "$" << pennies << endl;

	cout << "--------------------------------------------------------------------" << endl;

	// Display the total number of coins
	cout << left << setw(20) << "Total Coins"
		<< setw(20) << totalCoins << endl;

	// Display the grand total monetary value
	cout << left << setw(40) << "Grand Total"
		<< right << setw(21) << "$" << grandTotal << endl;

	return 0;
}

/* OUTPUT --------------------------------------------------------------------------------------

	Enter the number of quarters: 4
	Enter the number of dimes: 3
	Enter the number of nickels: 2
	Enter the number of pennies: 1

	--------------------------------------------------------------------
							 CHANGE CALCULATOR
	--------------------------------------------------------------------
	Coin Type           Quantity            Value               Subtotal
	--------------------------------------------------------------------
	Quarters            4                   $0.25               $1.00
	Dimes               3                   $0.10               $0.30
	Nickels             2                   $0.05               $0.10
	Pennies             1                   $0.01               $0.01
	--------------------------------------------------------------------
	Total Coins         10
	Grand Total                                                 $1.41
*/
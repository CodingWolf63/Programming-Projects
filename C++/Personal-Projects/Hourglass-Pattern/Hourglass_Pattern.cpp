/*
	Hourglass Pattern in C++

	PROGRAM DESCRIPTION:
	This program uses nested for-loops to print an hourglass pattern made of
	asterisks, with 9 rows in total.
*/

#include <iostream>
using namespace std;

int main()
{
	// Top half of the hourglass
	// Decrease the number of asterisks by 2 each row
	for (int asterisks = 9; asterisks >= 1; asterisks -= 2)
	{
		// Print spaces to center the asterisks
		for (int j = 0; j < (9 - asterisks) / 2; j++)
		{
			cout << " ";
		}

		// Print the asterisks for the current row
		for (int i = 0; i < asterisks; i++)
		{
			cout << "*";
		}

		// Move to the next line
		cout << endl;
	}

	// Bottom half of the hourglass
	// Increase the number of asterisks by 2 each row
	for (int asterisks = 3; asterisks <= 9; asterisks += 2)
	{
		// Print spaces to center the asterisks
		for (int j = 0; j < (9 - asterisks) / 2; j++)
		{
			cout << " ";
		}

		// Print the asterisks for the current row
		for (int i = 0; i < asterisks; i++)
		{
			cout << "*";
		}

		// Move to the next line
		cout << endl;
	}

	return 0;
}

/* OUTPUT --------------------------------------------------------------------------------------

	*********
	 *******
	  *****
	   ***
	    *
       ***
	  *****
	 *******
	*********
*/
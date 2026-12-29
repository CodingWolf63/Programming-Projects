/*
	Heart Pattern in C++

	PROGRAM DESCRIPTION:
	This program prints a heart shape using asterisks (*).

	It uses nested loops to go through each row and column of a 6 x 7 grid.

	An "if" statement determines where asterisks should be placed to form
	the heart pattern.
*/

#include <iostream>
using namespace std;

int main()
{
	// Loop through each row of the pattern
	for (int row = 0; row < 6; row++)
	{
		// Loop through each column of the pattern
		for (int col = 0; col < 7; col++)
		{
			// Check if the current position should contain an asterisk
			if ((row == 0 && col % 3 != 0) ||	// Top curves of the heart
				(row == 1 && col % 3 == 0) ||	// Second row of the heart
				(row - col == 2) ||				// Top left to bottom right diagonal
				(row + col == 8))				// Top right to bottom left diagonal
			{
				// Print an asterisk
				cout << "* ";
			}
			else
			{
				// Print a double space where no asterisk should appear
				cout << "  ";
			}
		}

		// Move to the next line after each row is complete
		cout << endl;
	}

	return 0;
}

/* OUTPUT ----------------------------------------------------------------------

	  * *   * *
	*     *     *
	*           *
	  *       *
		*   *
		  *
*/
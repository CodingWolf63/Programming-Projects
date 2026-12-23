/*
	Christmas Tree Pattern in C++

	PROGRAM DESCRIPTION:
	This program prints a Christmas tree using asterisks (*).

	It uses nested for-loops to create three layers of branches, with spaces to position the
	asterisks and give the tree its shape.

	Another for-loop prints the tree trunk, followed by a "MERRY CHRISTMAS!" greeting.
*/

#include <iostream>
#include <string>
using namespace std;

int main()
{
	// Outer loop controls the three layers of the Christmas tree
	for (int layer = 0; layer < 3; layer++)
	{
		// Inner loop controls the number of rows in each layer
		for (int i = layer + 1; i < layer + 5; i++)
		{
			// Print spaces followed by asterisks to create the tree branches
			cout << string(6 - i, ' ') << string(2 * i - 1, '*') << endl;
		}
	}

	// Loop prints the trunk of the Christmas tree
	for (int trunk = 0; trunk < 2; trunk++)
	{
		cout << string(4, ' ') << "|||" << endl;
	}

	// Display the Christmas greeting
	cout << "\nMERRY CHRISTMAS!" << endl;

	return 0;
}

/* OUTPUT --------------------------------------------------------------------------------------

	     *
	    ***
	   *****
	  *******
	    ***
	   *****
	  *******
	 *********
	   *****
	  *******
	 *********
	***********
		|||
		|||

	MERRY CHRISTMAS!
*/
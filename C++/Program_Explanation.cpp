/*
	Understanding the Math Behind the Hourglass Pattern

	============================== 1. Understanding the pattern ==============================

	Our goal is to print an hourglass with 9 rows.

	*********
	 *******
	  *****
	   ***
	    *
	   ***
	  *****
	 *******
	*********
	
	There are two halves:
	- Top half: The number of asterisks decreases by 2 each row.
	- Bottom half: The number of asterisks increases by 2 each row.

	The middle row contains only 1 asterisk.

	============================== 2. Understanding the Top-half loop ==============================

	Our code:
	
	"for (int asterisks = 9; asterisks >= 1; asterisks -= 2)"

	Let's break down the numbers.

	- "asterisks = 9": Start with 9 asterisks.
	- "asterisks >= 1": Continue as long as there is at least 1 asterisk.
	- "asterisks -= 2": Subtract 2 after each row.

	The calculation produces:

	Row			Calculation			Asterisks
	1			9					9
	2			9 - 2				7
	3			7 - 2				5
	4			5 - 2				3
	5			3 - 2				1

	This is why we use "asterisks -= 2".

	============================== 3. Understanding the spaces ==============================

	Our code:

	"for (int j = 0; j < (9 - asterisks) / 2; j++)
	{
		cout << " ";
	}"

	This is probably the most important mathematical calculation in this program.

	We need to print spaces before the asterisks so that each row stays centered.

	Why do we subtract the number of asterisks from 9?

	Because 9 is the total width of our pattern.

	For example, if a row has 7 asterisks:

	*********
	 *******
	
	We have 2 fewer asterisks than the maximum width.

	We divide that difference by 2 because we only need to calculate the spaces on
	the LEFT side.

	The calculation is:

	(9 - 7) / 2 = 1 (9 - 7 = 2, 2 / 2 = 1)

	That means we print 1 space.

	Let's look at every row:

	Asterisks		Calculation			Spaces
	9				(9 - 9) / 2			0
	7				(9 - 7) / 2			1
	5				(9 - 5) / 2			2
	3				(9 - 3) / 2			3
	1				(9 - 1) / 2			4

	Notice that every time we remove 2 asterisks, we add 1 space.

	That's how we keep the pattern centered!

	============================== 4. Understanding the asterisk-printing loop ==============================

	Our code:

	"for (int i = 0; i < asterisks; i++)
	{
		cout << "*";
	}"

	This loop prints the asterisks.

	For example, if "asterisks" equals 5:

	Iteration		Output
	1				*
	2				*
	3				*
	4				*
	5				*

	The loop executes 5 times, printing 5 asterisks.

	The important thing is that "i" starts at 0 and continues while it is less than the
	value of "asterisks".

	============================== 5. Understanding the Bottom-half loop ==============================

	Our code:

	"for (int asterisks = 3; asterisks <= 9; asterisks += 2)"

	This loops the opposite of the top-half loop.

	- "asterisks = 3": Start with 3 asterisks.
	- "asterisks <= 9": Continue until we reach 9.
	- "asterisks += 2": Add 2 after each row.

	The calculation produces:

	Row			Calculation			Asterisks
	1			3					3
	2			3 + 2				5
	3			5 + 2				7
	4			7 + 2				9

	Why do we start at 3 instead of 1?

	Because the top-half loop already printed the middle row containing 1 asterisk.

	Starting at 3 prevents us from printing the middle row twice.

	============================== 6. Understanding the spaces in the bottom half ==============================

	We use the exact same calculation as the top half:

	"(9 - asterisks) / 2"

	However, because the number of asterisks is increasing, the number of spaces
	decreases.

	Asterisks		Calculation			Spaces
	3				(9 - 3) / 2			3
	5				(9 - 5) / 2			2
	7				(9 - 7) / 2			1
	9				(9 - 9) / 2			0

	This keeps the bottom half centered as well.

	============================== 7. Understanding the overall program ==============================

	Here is how everything works well together:

	1. The outer top-half loop determines the number of asterisks.
	2. The first inner loop calculates and prints the spaces.
	3. The second inner loop prints the asterisks.
	4. "cout << endl;" moves the output to the next row.
	5. The bottom-half reverse the asterisk progression.
	6. The same spacing and asterisk calculations are repeated.

	============================== 8. Important things to remember ==============================

	C++ expression			What it does

	asterisks -= 2			Subtracts 2
	asterisks += 2			Adds 2
	j++						Adds 1 to j
	i++						Adds 1 to i
	(9 - asterisks) / 2		Calculates the number of leading spaces
	i < asterisks			Repeats until the required number of asterisks is printed
*/
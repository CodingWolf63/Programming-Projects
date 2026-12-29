/*
	Understanding the Math Behind the Heart Pattern

	============================== 1. Understanding the grid ==============================

	First, look at the nested loops:

	"for (int row = 0, row < 6; row++)
	{
		for (int col = 0; col < 7; col++)""

	These loops create a grid containing:
	- 6 rows (0-5)
	- 7 columns (0-6)

	Think of every position as a coordinate "(row, col)".

	Here's what the grid looks like:

	0,0   0,1   0,2   0,3   0,4   0,5   0,6
	1,0   1,1   1,2   1,3   1,4   1,5   1,6
	2,0   2,1   2,2   2,3   2,4   2,5   2,6
	3,0   3,1   3,2   3,3   3,4   3,5   3,6
	4,0   4,1   4,2   4,3   4,4   4,5   4,6
	5,0   5,1   5,2   5,3   5,4   5,5   5,6

	For example:
	- (0, 0) means row 0, column 0
	- (2, 4) means row 2, column 4
	- (5, 3) means row 5, column 3

	The "if" statement checks the coordinates of every position.

	============================== 2. Understanding each mathematical condition ==============================

	The "if" statement has four conditions connected by the OR operator (||).

	This means that if at least one condition is true, C++ prints an asterisk.

	Let's examine them individually.

	Condition 1:
	
							(row == 0 && col % 3 != 0)

	This condition controls the top curves of the heart.

	There are two things happening:

	First:
	
							row == 0

	This restricts the condition to the first row.

	Second:
	
							col % 3 != 0

	This uses the modulo operator (%).

	Modulo calculates the remainder after division.

	For example:

	Expression			Remainder
	0 % 3				0
	1 % 3				1
	2 % 3				2
	3 % 3				0
	4 % 3				1
	5 % 3				2
	6 % 3				0

	The "!= 0" means the remainder must NOT equal zero.

	Therefore, columns 1, 2, 4, and 5 qualify.

	First row:

							. * * . * * .
							0 1 2 3 4 5 6

	Notice how this produces two groups of asterisks, creating the two upper curves.

	Condition 2:

							(row == 1 && col % 3 == 0)

	This controls the second row.

	Again, two things are happening:
	- "row == 1" restricts the condition to the second row
	- "col % 3 == 0" means the remainder must equal zero

	From our previous calculations, columns 0, 3, and 6 qualify.

	Second row:

							* . . * . . *
							0 1 2 3 4 5 6

	This creates three asterisks in the second row.

	Condition 3:

							(row - col == 2)

	This is where things get interesting!

	It's using subtraction to create a diagonal line.

	Let's rearrange the equation:

							row - col = 2

	Add "col" to both sides:

							row = col + 2

	This tells us that the row number must always be two greater than the column number.

	Let's try some values:

	Row		Column		Calculation		Result

	2		0			2 - 0 = 2		True
	3		1			3 - 1 = 2		True
	4		2			4 - 2 = 2		True
	5		3			5 - 3 = 2		True

	First diagonal:

	. . . . . . .
	. . . . . . .
	* . . . . . .
	. * . . . . .
	. . * . . . .
	. . . * . . .

	This creates the left side of the bottom portion of the heart.

	Condition 4:

							(row + col == 8)

	This creates the opposite diagonal.

	It's adding the row and column numbers instead of subtracting them.

	Let's try some values:

	Row		Column		Calculation		Result

	2		6			2 + 6 = 8		True
	3		5			3 + 5 = 8		True
	4		4			4 + 4 = 8		True
	5		3			5 + 3 = 8		True

	These coordiates form another diagonal:

	Second diagonal:

	. . . . . . .
	. . . . . . .
	. . . . . . *
	. . . . . * .
	. . . . * . .
	. . . * . . .

	This creates the right side of the bottom portion of the heart.

	============================== 3. Putting everything together ==============================

	Now let's combine all four conditions.

	The completed heart pattern:

	. * * . * * .
	* . . * . . *
	* . . . . . *
	. * . . . * .
	. . * . * . .
	. . . * . . .

	Here's the important distinction:
	- Condition 1 and 2 create the upper portion
	- Condition 3 creates the left diagonal
	- Condition 4 creates the right diagonal

	The OR operators (||) combines these conditions so that any matching coordinate gets an asterisk.

	============================== 4. The Bigger Lesson: Mathematical Patterns ==============================

	What this program accomplished here is actually a useful programming concept.

	It's using mathematical equations to describe a shape on a coordinate grid.

	For example:
	- "row - col == 2" describes one diagonal
	- "row + col == 8" describes another diagonal
	- "col % 3 == 0" identifies repeating positions

	This is closely related to how computer graphics represent and draw shapes using coordinates.
*/
/*
	Understanding the Math Behind the Christmas Tree Pattern

	============================== 1. Understanding the pattern ==============================

	"for (int layer = 0; layer < 3; layer++)"

	This loop controls the three layers of the Christmas tree.

	Iteration		Value of "layer"

	First			0
	Second			1
	Third			2

	Why does it start at 0?

	Because C++ counting loops commonly start at zero. The loop continues as long as
	"layer < 3".

	Each time the loop finishes, "layer++" increases the value by 1.

	============================== 2. Understanding the inner loop ==============================

	"for (int i = layer + 1; i < layer + 5; i++)"

	This loop controls the individual rows of asterisks within each layer.

	Let's examine what happens during each outer-loop iteration.

	Layer		Starting value of "i"		Stopping condition
	0			1							i < 5
	1			2							i < 6
	2			3							i < 7

	Each layer prints four rows because the starting value increases along with the
	stopping value.

	For example, when "layer = 0":

	"for (int i = 1; i < 5; i++)"

	The values of "i" are:

	1, 2, 3, 4

	Then the loop stops when "i" reaches 5.

	============================== 3. Understanding the spaces ==============================

	This is the first important mathematical expression:

	"string(6 - i, ' ')"

	It determines how many spaces are printed before the asterisks.

	The mathematical formula is:

							Spaces = 6 - i

	Let's calculate the results.

	i		Calculation		Spaces
	1		6 - 1			5
	2		6 - 2			4
	3		6 - 3			3
	4		6 - 4			2
	5		6 - 5			1
	6		6 - 6			0

	Notice the pattern?

	Every time "i" increases by 1, the number of spaces decreases by 1.

	This pushes the asterisks farther toward the left as the tree gets wider.

	============================== 4. Understanding the asterisks ==============================

	Now let's examine the second mathematical expression:

	"string(2 * i - 1, '*')"

	This determines how many asterisks are printed on each row.

	The mathematical formula is:

							Asterisks = 2i - 1

	Let's calculate:

	i		Calculation		Asterisks
	1		(2 * 1) - 1		1
	2		(2 * 2) - 1		3
	3		(2 * 3) - 1		5
	4		(2 * 4) - 1		7
	5		(2 * 5) - 1		9
	6		(2 * 6) - 1		11

	Notice something?

	The number of asterisks increase by 2 each time:

	1, 3, 5, 7, 9, 11...

	Why do we multiply by 2 and subtract 1?

	- Multiplying by 2 creates even numbers: 2, 4, 6, 8...
	- Subtracting 1 converts them into odd numbers: 1, 3, 5, 7...

	This creates the expanding shape of the Christmas tree.

	============================== 5. Putting the spaces and asterisks together ==============================

	Now let's combine both expressions:

	"cout << string(6 - i, ' ') << string(2 * i - 1, '*') << endl;"

	Let's use "i = 3" as an example:

	Step 1: Calculate spaces

							6 - 3 = 3

	Three spaces are printed.

	Step 2: Calculates asterisks

							(2 * 3) - 1 = 5

	Five asterisks are printed.

	Step 3: Combine the results. (_ = spaces)

							"___*****___"

	The "endl" moves the cursor to the next line so the next row can be printed.

	============================== 6. Understanding the tree trunk ==============================

	Your trunk uses a separate loop:

	"for (int trunk = 0; trunk < 2; trunk++)
	{
		cout << string(4, ' ') << "|||" << endl;
	}"

	Let's break it down.

	The loop:
	- Starts at 0
	- Continues while "trunk" is less than 2
	- Increases by 1 each iteration

	Therefore, it prints two rows.

	The spaces:

	"string(4, ' ')"

	Always prints four spaces.

	The vertical bars (pipes (|)):

	"|||"

	Prints three vertical bars.

	Unlike the branches, the trunk doesn't need to grow or shrink, so its spacing
	and width remain constant.
*/
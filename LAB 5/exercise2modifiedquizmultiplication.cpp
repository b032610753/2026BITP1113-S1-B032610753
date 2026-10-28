#include <iostream>
#include <cstdlib>
#include <ctime>
using namespace std;

int main()
{
	int number1, number2, userAnswer, actualAnswer; // declare variables
	char choice; // declare variable
	srand(time(0)); // initialize random number generator

	do
	{
		//create random question
		// assign random number within range 1 to 10 to the variables
		number1 = rand() % 10 + 1;
		number2 = rand() % 10 + 1;
		actualAnswer = number1 * number2;

		bool correctAnswer = false;
		for (int attempt = 1; attempt <= 2; attempt++)
		{
			// display question and read the answer from the user
			cout << "What is the answer of ";
			cout << number1 << " X " << number2 << "? : ";
			cin >> userAnswer;

			// compare answer with the actual answer
			if (userAnswer == actualAnswer)
			{
				cout << "Congratulation\n";
				correctAnswer = true;
				break;
			}
			else
			{
				cout << "That's not the answer." << endl;
			}
		}

		if (!correctAnswer)
			cout << "The correct answer is " << actualAnswer << endl;
		
		//ask user to continue answering question
		cout << "Do you want to continue? (Y|N) : ";
		cin >> choice;
		cout << endl;

	} while (choice == 'Y') ; // end repetition
	cout << endl;

	return 0;
}
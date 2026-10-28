#include <iostream>
#include <cstdlib>
#include <ctime>
using namespace std;

int main()
{
	int number1, number2, userAnswer, actualAnswer; // declare variables
	char choice; // declare variable

	do { // start repetition using do...while
		//create random question
		srand(time(0)); // initialize random number generator
		// assign random number within range 1 to 10 to the variables
		number1 = rand() % 10 + 1;
		number2 = rand() % 10 + 1;

		// display question and read the answer from the user
		cout << "What is the answer of ";
		cout << number1 << " X " << number2 << "? : ";
		cin >> userAnswer;

		// compare answers with answer scheme
		actualAnswer = number1 * number2;
		if (userAnswer == number1 * number2)
			cout << "Congratulation" << endl;
		else
			cout << "The correct answer is " << actualAnswer << endl;
		

		//ask user to continue answering question
		cout << "Do you want to proceed? (Y|N) : ";
		cin >> choice;
	} while (choice == 'Y'); // end repetitiom

	return 0;
}
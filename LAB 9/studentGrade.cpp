#include <iostream>
using namespace std;

// declare the size declarator for array as constant
const int GRADE = 5;

int main() {
	//declare parallel arrays for the grades and the number of students
	//subscript 0 represent grade A, subscript 1 represent grade B, and so on
	char grade[GRADE];   //declare array to store the grades
	int students[GRADE]; //declare array to store the number of students

	//initialise the grade array with the values 'A', 'B', 'C', 'D' and 'E'
	grade[0] = 'A';
	grade[1] = 'B';
	grade[2] = 'C';
	grade[3] = 'D';
	grade[4] = 'E';

	//INPUT THE NUMBER OF STUDENTS FOR EACH GRADE
	for (int i = 0; i < GRADE; i++) {
		//display the grade as a guideline to the user
		cout << "Enter number of grade " << grade[i] << " students: ";
		cin >> students[i]; //receive the number of students
	}

	//DISPLAY THE GRAPH
	cout << "\n\n-----GRAPH: NUMBER OF STUDENTS BASED ON GRADE-----\n";
	for (int i = 0; i < GRADE; i++) {
		cout << "Grade " << grade[i] << " | "; //display the grade

		//display one star for each student
		for (int star = 0; star < students[i]; star++) {
			cout << " * ";
		}
		cout << students[i] << endl; //display the number of students
	}

	return 0;
}
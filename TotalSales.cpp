#include <iostream>
#include <string>
using namespace std;

// declare the size declarator for array as constant
const int PERSON = 3, MONTH = 4;

int main() {
	//create parallel arrays
	//tolink the saleperson name and their sales
		//subscript 0 for 1D and row 0 for 2D represnt irst daleperson
		//2nd saleperson: subscript 1 & row 1
		// 3rd saleperson: subscript 2 & row 2
		//columns of 2D array represent the sales the months
	string name[PERSON];
	int sales[PERSON][MONTH];
	int total; //declare variable to store total sales

	//INPUT ELEEMNTS FOR NAME AND SALES ARRAYS
	for (int row = 0; row < PERSON; row++) {
		cout << "Saleperson Name: ";
		getline(cin, name[row]); //receive name
		for (int col = 0; col < MONTH; col++) {
			cout << "Sales Month " << col + 1 << ": ";
			cin >> sales[row][col]; //receive sales
		}
		cout << endl;
		//to clear one or more characters from the input buffer
		cin.ignore();
	}
	//calcuate and display the total sales for each saleperson
	cout << "------------SUMMARY------------\n";
	for (int row = 0; row < PERSON; row++) {
		cout << "Total sales (" << name[row] << ") is "; //display name
		total = 0; // set total to zero for each saleperson
		for (int col = 0; col < MONTH; col++) {
			total += sales[row][col]; //calculate the total sales
		}
		cout << total << endl; //display  the total sales
	}
	return 0;
}



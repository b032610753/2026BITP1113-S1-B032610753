#include <iostream>
#include <string>
using namespace std;

int main() {
	string cakeType; // define variable
	int length, width, panArea, bigSlice; // define variables
	double smallPrice, bigPrice; // declare variables

	cout << "Enter the cake type : ";
	getline(cin, cakeType);
	cout << "Enter the length of pan : ";
	cin >> length;
	cout << "Enter the width of pan : ";
	cin >> width; cout << endl;

	panArea = length * width; // compute pan area
	bigSlice = panArea / 4; // compute number of big slices
	smallPrice = panArea * 0.5; // compute price for small slicesD
	bigPrice = bigSlice * 0.9; // compute price for big slices
 
	// if user enter invalid input for length or width
	{
		if (length >= 1 && width >= 1)
		{
			cout << "A " << length << " X " << width << " pan can hold ";
		cout << panArea << " small " << cakeType;
		cout << " or " << bigSlice << " large " << cakeType << endl;
		cout << "The price for a pan of small " << cakeType << " is RM " << smallPrice;
		cout << "\nThe price for a pan of big " << cakeType << " is RM " << bigPrice;
		cout << endl << endl;
	}

		else if (length < 1 || width < 1)
		{
			cout << "Invalid input." << endl;
		}
	}

	return 0;

}

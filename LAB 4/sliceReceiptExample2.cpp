#include <iostream>
#include <string>
#include <iomanip>
using namespace std;

int main() {
	string cakeType;
	int length, width, panArea, bigSlice, bigLength, bigWidth;
	double smallPrice, bigPrice;

	cout << "Enter cake type: ";
	getline(cin, cakeType);
	cout << "Enter length of pan (in inches): ";
	cin >> length;
	cout << "Enter width of pan (in inches): ";
	cin >> width;

	if (length < 1 || width < 1) {
		cout << "Invalid measurement" << endl;
	}
	else {
		if (length < 2 || width < 2) {
			// Calculate slice and price for small slice only.
			panArea = length * width;
			bigSlice = 0;
			smallPrice = panArea * 0.5;
			bigPrice = 0;
		}
		else {
			// Calculate slice and price for small slice.
			panArea = length * width;
			smallPrice = panArea * 0.5;

			// Calculate a valid even length for the big slice.
			if (length % 2 == 1)
				bigLength = length - 1;
			else
				bigLength = length;

			// Calculate a valid even width for the big slice.
			if (width % 2 == 1)
				bigWidth = width - 1;
			else
				bigWidth = width;

			// Calculate slice and price for big slice.
			bigSlice = bigLength * bigWidth / 4;
			bigPrice = bigSlice * 0.9;
		}

		cout << "\n--------------------------------------------" << endl;
		cout << "\t\tSummary" << endl;
		cout << "\tCake Type : " << cakeType << endl;
		cout << "\tPan Dimension : " << length << " X " << width << endl;
		cout << "--------------------------------------------" << endl;
		cout << left << setw(20) << "Small Slice";
		cout << right << setw(5) << panArea << "    RM "
			<< setprecision(2) << fixed << smallPrice << endl;
		cout << left << setw(20) << "Big Slice";
		cout << right << setw(5) << bigSlice << "    RM "
			<< setprecision(2) << fixed << bigPrice << endl;
	}

	return 0;
}

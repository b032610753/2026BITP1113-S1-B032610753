#include <iostream>
using namespace std;

int main()
{
	int multiplier, multiplicand, product; // declare variables
	cout << "Set the maximum multiplier: ";
	cin >> multiplier;
	cout << "Set the multiplicand: ";
	cin >> multiplicand;

	// declare time table tittle
	cout << "\n--------------\n";
	cout << multiplicand << " Times Table\n ";
	cout << "\n--------------\n";
	// calculate the product and display the times table
	for (int count = 1; count <= multiplier; count++)
	{
	product = count * multiplicand;
	cout << count << " X " << multiplicand << " = " << product << endl;	
	}
	



	return 0;
}
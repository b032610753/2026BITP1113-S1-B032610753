#include <iostream>
using namespace std;

int main() {
    int rowNum, columnNum;
    char favLetter;

    cout << "Enter your favourite letter: ";
    cin >> favLetter;
    cout << "Enter the row number (0 to exit): ";
    cin >> rowNum;

    // loop runs 
    while (rowNum != 0) {
        cout << "Enter the column number (column >= row): ";
        cin >> columnNum;

        // nested for loops 
        for (int currentRow = 0; currentRow < rowNum; currentRow++) {
            for (int currentColumn = 0; currentColumn < columnNum - currentRow; currentColumn++) {
                cout << favLetter;
            }
            cout << endl; // selang
        }

        cout << endl;

        cout << "Enter your favourite letter: ";
        cin >> favLetter;
        cout << "Enter the row number (0 to exit): ";
        cin >> rowNum;
    }

    cout << "Program terminated" << endl;

    return 0;
}
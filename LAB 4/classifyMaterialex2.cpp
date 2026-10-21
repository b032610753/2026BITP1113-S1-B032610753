#include <iostream>
using namespace std;

int main() {
    double length = 42; 
    int type = 2;

    cout << "Enter the rejected length (cm) : 42\n";

    switch (type) {
    case 2:
        cout << "Type 2\n";
        cout << "Repair material.\n";
        break;
    }
    return 0;
}


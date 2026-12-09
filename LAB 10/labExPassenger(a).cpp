//LAB EX (a)
#include <iostream>
#include <string>
using namespace std;

const int BUS = 3, DAY = 7; // Initialize array size declarations

// Function prototypes
int menuOperation();
int menuBus(string b[]);
int menuDay(string d[]);
void viewBusDay(int p);
void viewBus(int v[], string vDay[]);
void viewAll(int v[][DAY], string bA[], string dA[]);

int main() {
    string busList[BUS] = { "MAW 4572", "WJV 441", "MBV 6560" };
    string dayList[DAY] = { "Monday", "Tuesday", "Wednesday", "Thursday",
                            "Friday", "Saturday", "Sunday" };
    int passenger[BUS][DAY] = { {40, 35, 37, 32, 44, 44, 44},
                                {44, 35, 30, 32, 44, 37, 35},
                                {40, 40, 40, 40, 40, 40, 40} };
    int operation, plateNo, day;

    do {
        operation = menuOperation();

        if (operation == 1) {
            plateNo = menuBus(busList);
            day = menuDay(dayList);
            viewBusDay(passenger[plateNo][day]);
        }
        else if (operation == 2) {
            plateNo = menuBus(busList);
            viewBus(passenger[plateNo], dayList);
        }
        else if (operation == 3) {
            viewAll(passenger, busList, dayList);
        }
        else
            cout << "Program terminated";
    } while (operation >= 1 && operation <= 3);

    return 0;
}

int menuOperation() {
    int choice;
    cout << "LIST OF REPORTS\n";
    cout << "1. View number of passengers according to bus and day selected\n";
    cout << "2. View number of passenger according to bus only\n";
    cout << "3. View all data\n";
    cout << "Press any other key to exit the program\n";
    cout << "Your choice: ";
    cin >> choice;
    return choice;
}

int menuBus(string b[]) {
    int choice;
    do {
        cout << "\nLIST OF BUSES\n";
        for (int i = 0; i < BUS; i++)
            cout << i + 1 << ". " << b[i] << endl;
        cout << "Choose the bus: ";
        cin >> choice;
        if (choice < 1 || choice > BUS)
            cout << "Invalid choice. Please try again.";
    } while (choice < 1 || choice > BUS);
    return choice - 1;
}

int menuDay(string d[]) {
    int choice;
    do {
        cout << "\nDAYS IN A WEEK\n";
        for (int i = 0; i < DAY; i++)
            cout << i + 1 << ". " << d[i] << endl;
        cout << "Choose the day: ";
        cin >> choice;
        if (choice < 1 || choice > DAY)
            cout << "Invalid choice. Please try again.";
    } while (choice < 1 || choice > DAY);
    return choice - 1;
}

void viewBusDay(int p) {
    cout << "The number of passenger is " << p << " passengers.\n\n";
}

// Lab (a): operation 2 - display total passengers in a week for the bus
void viewBus(int v[], string vDay[]) {
    int total = 0;
    cout << "Number of Passenger in a Week.\n";
    for (int i = 0; i < DAY; i++) {
        cout << vDay[i] << ": " << v[i] << " passengers\n";
        total += v[i];
    }
    cout << "Total passengers in a week is " << total << endl;
    cout << endl;
}

// Lab (a): operation 3 - display total per bus and total of all buses
void viewAll(int v[][DAY], string bA[], string dA[]) {
    int grandTotal = 0;
    cout << "Number of Passenger: Bus X Day \n";
    for (int i = 0; i < BUS; i++) {
        int busTotal = 0;
        cout << "Plate Number : " << bA[i] << endl;
        for (int j = 0; j < DAY; j++) {
            cout << dA[j] << ": " << v[i][j] << " passengers\n";
            busTotal += v[i][j];
        }
        cout << "Total passengers in a week is " << busTotal << endl;
        cout << endl;
        grandTotal += busTotal;
    }
    cout << "Total passengers of all buses in a week is " << grandTotal << endl;
    cout << endl;
}
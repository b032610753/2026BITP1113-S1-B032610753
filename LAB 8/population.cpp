#include <iostream>
#include <iomanip>
using namespace std;

// Function prototypes
void getInput(int&, int&, int&, int&);                // pass by reference
void calculateRates(double, int, int, double&, double&); // pass by reference
void displayPopulation(int, int, int, int);

int main() {
    int population, births, deaths, years;

    // get input from user
    getInput(population, births, deaths, years);

    // calculate and display projected population for each year
    displayPopulation(population, births, deaths, years);

    return 0;
}

// Function Definition: get all input from user (pass by reference)
void getInput(int& pop, int& birth, int& death, int& year) {
    // starting population must be at least 2
    cout << "Enter size of a population (Minimum 2): ";
    cin >> pop;
    while (pop < 2) {
        cout << "Invalid Population." << endl;
        cout << "Enter size of a population (Minimum 2): ";
        cin >> pop;
    }

    cout << "Enter approximate number of births (Annually): ";
    cin >> birth;

    cout << "Enter approximate number of deaths (Annually): ";
    cin >> death;

    // number of years must be at least 1
    cout << "Enter number of projected years (Minimum 1) : ";
    cin >> year;
    while (year < 1) {
        cout << "Invalid Year." << endl;
        cout << "Enter number of projected years (Minimum 1) : ";
        cin >> year;
    }
}

// Function Definition: calculate birth rate n death rate (pass by reference)
void calculateRates(double pop, int birth, int death, double& bRate, double& dRate) {
    // rate = number of births (or deaths) per size of the population
    bRate = birth / pop;
    dRate = death / pop;
}

// Function Definition: display projected population for each year
void displayPopulation(int pop, int birth, int death, int year) {
    double prevPop = static_cast<double>(pop);   // previous population size
    double newPop;
    double birthRate, deathRate;

    for (int i = 1; i <= year; i++) {
        // birth rate and death rate based on the previous population
        calculateRates(prevPop, birth, death, birthRate, deathRate);

        // N = P (1 + B) (1 - D)
        newPop = prevPop * (1 + birthRate) * (1 - deathRate);

        cout << "Projected population for Year " << i << " is "
            << fixed << setprecision(0) << newPop << endl;

        prevPop = newPop;   // new population becomes previous for next year
    }
}
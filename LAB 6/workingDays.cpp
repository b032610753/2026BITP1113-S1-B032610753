#include <iostream>
using namespace std;

// 1. No argument, no return value
void displayTitle();

// 2. No argument, returns a value (Ganti getStudentName untuk buat validasi input)
int getValidScore();

// 3. With argument, returns a value
float calculateAverage(int totalScore);
char determineGrade(float average);

// 4. With arguments, no return value
void displayResult(float average, char grade);

int main()
{
    int score1, score2, score3, score4, score5, totalScore;
    float average;
    char grade;

    displayTitle();

    // Mengambil 5 skor yang disahkan sah secara berperingkat
    score1 = getValidScore();
    score2 = getValidScore();
    score3 = getValidScore();
    score4 = getValidScore();
    score5 = getValidScore();

    totalScore = score1 + score2 + score3 + score4 + score5;
    average = calculateAverage(totalScore);
    grade = determineGrade(average);

    displayResult(average, grade);

    return 0;
}

// 1. No argument, no return value
void displayTitle()
{
    cout << "Find Average for 5 Scores" << endl;
    cout << "---------------------------------------------------" << endl;
    cout << "---------------------------------------------------" << endl;
}

// 2. No argument, returns a value (Fungsi untuk validasi skor 0-100)
int getValidScore()
{
    int score;
    while (true)
    {
        cout << "Enter score: ";
        cin >> score;

        if (score >= 0 && score <= 100)
        {
            return score; // Pulangkan skor jika sah dan keluar dari loop
        }
        else
        {
            cout << "!!! INVALID SCORE" << endl;
        }
    }
}

// 3. With argument, returns a value
float calculateAverage(int totalScore)
{
    return totalScore / 5.0;
}

// 3. With argument, returns a value
char determineGrade(float average)
{
    if (average >= 80 && average <= 100)
        return 'A';
    else if (average >= 65)
        return 'B';
    else if (average >= 50)
        return 'C';
    else if (average >= 40)
        return 'D';
    else
        return 'F';
}

// 4. With arguments, no return value
void displayResult(float average, char grade)
{
    cout << "The average score is " << average << endl;
    cout << "The average grade is " << grade << endl;
    cout << "---------------------------------------------------" << endl;
    cout << "---------------------------------------------------" << endl;
}

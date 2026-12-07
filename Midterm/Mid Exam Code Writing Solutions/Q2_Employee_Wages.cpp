/*
 * CSC 1102 Introduction to Programming - Midterm (Set A), Part D, Q2 (15 marks)
 * Model solution
 *
 * Problem: Weekly working hours of 6 employees are stored in an array
 * {35, 40, 38, 42, 36, 39}. Wage is BDT 200/hour for the first 40 hours and
 * BDT 300/hour for every hour beyond 40. Print total hours, average hours,
 * total wages and the number of employees working above the average.
 *
 * Expected output:
 *   Total Working Hours: 230
 *   Average Working Hours: 38.3333
 *   Total Wages: BDT 46200
 *   Employees Above Average: 3
 */
#include <iostream>
using namespace std;

int main()
{
    const int N = 6;
    int hours[N] = {35, 40, 38, 42, 36, 39};

    int totalHours = 0, totalWages = 0, above = 0;

    for (int i = 0; i < N; i++)
    {
        totalHours += hours[i];

        if (hours[i] <= 40)
            totalWages += hours[i] * 200;
        else
            totalWages += 40 * 200 + (hours[i] - 40) * 300;
    }

    double average = (double)totalHours / N;     // avoid integer division

    for (int i = 0; i < N; i++)
        if (hours[i] > average)
            above++;

    cout << "Total Working Hours: " << totalHours << endl;
    cout << "Average Working Hours: " << average << endl;
    cout << "Total Wages: BDT " << totalWages << endl;
    cout << "Employees Above Average: " << above << endl;
    return 0;
}

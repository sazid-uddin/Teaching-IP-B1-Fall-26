/*
 * CSC 1102 Introduction to Programming - Midterm (Set A), Part D, Q1 (15 marks)
 * Model solution
 *
 * Problem: A school canteen wants to calculate its total sales for several days.
 * Ask for the number of days. For each day, read integer sale amounts one by one;
 * 0 ends the day. A negative amount prints "Invalid amount! Skipped." and is not
 * added. Print each day's total, and the grand total at the end.
 *
 * Sample input : 2 500 300 -100 200 0 400 600 0
 * Sample output:
 *   Enter number of days: 2
 *   Day 1
 *   Enter sale amount (0 to stop): 500
 *   Enter sale amount (0 to stop): 300
 *   Enter sale amount (0 to stop): -100
 *   Invalid amount! Skipped.
 *   Enter sale amount (0 to stop): 200
 *   Enter sale amount (0 to stop): 0
 *   Total sales for Day 1: 1000
 *   Day 2
 *   ...
 *   Total sales for Day 2: 1000
 *   Grand Total: 2000
 */
#include <iostream>
using namespace std;

int main()
{
    int days, amount;
    int dayTotal, grandTotal = 0;

    cout << "Enter number of days: ";
    cin >> days;

    for (int d = 1; d <= days; d++)
    {
        cout << "Day " << d << endl;
        dayTotal = 0;

        while (true)
        {
            cout << "Enter sale amount (0 to stop): ";
            cin >> amount;

            if (amount == 0)
                break;                      // 0 ends the day
            if (amount < 0)
            {
                cout << "Invalid amount! Skipped." << endl;
                continue;                   // negative: not added
            }
            dayTotal += amount;
        }

        cout << "Total sales for Day " << d << ": " << dayTotal << endl;
        grandTotal += dayTotal;
    }

    cout << "Grand Total: " << grandTotal << endl;
    return 0;
}

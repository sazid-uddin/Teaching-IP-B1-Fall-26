/*
 * CSC 1102 Introduction to Programming - Midterm (Set A), Part C, Q2 (6 marks)
 * Output tracing - question and answer
 *
 * Question: What is the output of the following program?
 *
 * Answer (output):
 *   0
 *   -1
 *   4
 *   16
 *   12
 *   22
 *
 * Trace (s starts at 0; the branches are tested in order):
 *   i  a[i]  branch taken                              s
 *   0   3    odd                    -> s -= i (0)       0
 *   1   8    not (>8); even, but i == 1 -> s -= i (1)  -1
 *   2   4    not (>8); even, i != 1 -> else, s += 5     4
 *   3  12    even and > 8 -> s += a[i]                 16
 *   4   7    odd            -> s -= i (4)              12
 *   5  10    even and > 8 -> s += a[i]                 22
 */
#include <iostream>
using namespace std;

int main()
{
    int a[6] = {3, 8, 4, 12, 7, 10};
    int s = 0;
    for (int i = 0; i < 6; i++) {
        if (a[i] % 2 == 0 && a[i] > 8) { s += a[i]; }
        else if (a[i] % 2 != 0 || i == 1) { s -= i; }
        else { s += 5; }
        cout << s << endl;
    }

    return 0;
}

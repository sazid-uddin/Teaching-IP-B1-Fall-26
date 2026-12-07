/*
 * CSC 1102 Introduction to Programming - Midterm (Set A), Part C, Q1 (6 marks)
 * Output tracing - question and answer
 *
 * Question: What is the output of the following program?
 *
 * Answer (output):
 *   2
 *   3
 *   4
 *   1
 *   3
 *   8
 *
 * Trace (j restarts at 0 for each i; j is incremented before the checks):
 *   i = 1:  j=1 -> j == i, continue (nothing printed)
 *           j=2 -> even, prints i*j = 2
 *           j=3 -> odd,  prints j   = 3
 *           j=4 -> even, prints i*j = 4
 *   i = 2:  j=1 -> odd,  prints j   = 1
 *           j=2 -> j == i, continue (nothing printed)
 *           j=3 -> odd,  prints j   = 3
 *           j=4 -> even, prints i*j = 8
 */
#include <iostream>
using namespace std;

int main() {
    for (int i = 1; i <= 2; i++) {
        int j = 0;
        while (j < 4) {
            j++;
            if (j == i)
                continue;
            if (j % 2 == 0)
                cout << i * j << endl;
            else
                cout << j << "\n";
        }
    }
    return 0;
}

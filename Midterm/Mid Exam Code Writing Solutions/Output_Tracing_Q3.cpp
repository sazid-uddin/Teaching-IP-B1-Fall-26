/*
 * CSC 1102 Introduction to Programming - Midterm (Set A), Part C, Q3 (6 marks)
 * Output tracing - question and answer
 *
 * Question: What is the output of the following program?
 *
 * Answer (output):
 *   Hello World
 *   11
 *   Jo
 *   0
 *   C++
 *   14
 *
 * Trace:
 *   strcat(s1, s2)      -> s1 = "Hello World"          prints Hello World
 *   strlen(s1)          -> 11 (5 + 6)                  prints 11
 *   s1[0] = 'J'         -> s1 = "Jello World"
 *   s1[0], s1[4]        -> 'J' and 'o'                 prints Jo
 *   strcmp("abc","abc") -> equal strings               prints 0
 *   strcpy(s2, "C++")   -> s2 = "C++" (fits in s2's 7 bytes)  prints C++
 *   strlen(s2)+strlen(s1) -> 3 + 11                    prints 14
 */
#include <iostream>
#include <string.h>
using namespace std;

int main() {
    char s1[20] = "Hello";
    char s2[] = " World";
    strcat(s1, s2);
    cout << s1 << endl;
    cout << strlen(s1) << endl;
    s1[0] = 'J';
    cout << s1[0] << s1[4] << endl;
    cout << strcmp("abc", "abc") << endl;
    strcpy(s2, "C++");
    cout << s2 << endl;
    cout << strlen(s2) + strlen(s1) << endl;

    return 0;
}

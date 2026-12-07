/*
 * CSC 1102 Introduction to Programming - Midterm (Set A), Part D, Q3 (15 marks)
 * Model solution
 *
 * Problem: Read a word (no spaces) into a char array (max size 50). Count the
 * vowels (a, e, i, o, u, either case) and consonants (letters only), and print
 * the word in uppercase without using library functions. (ASCII: A = 65, a = 97)
 *
 * Example: input  Edu2cation
 *          output Vowels = 5, Consonants = 4, Uppercase = EDU2CATION
 */
#include <iostream>
using namespace std;

int main()
{
    char word[50];
    int vowels = 0, consonants = 0;

    cout << "Enter a word: ";
    cin >> word;                       // reads up to the first whitespace

    for (int i = 0; word[i] != '\0'; i++)
    {
        char ch = word[i];

        // convert lowercase to uppercase: 'a'(97) - 'A'(65) = 32
        if (ch >= 'a' && ch <= 'z')
            ch = ch - 32;

        // ch is now uppercase if it was a letter
        if (ch >= 'A' && ch <= 'Z')
        {
            if (ch == 'A' || ch == 'E' || ch == 'I' || ch == 'O' || ch == 'U')
                vowels++;
            else
                consonants++;
        }

        word[i] = ch;                  // digits and symbols stay unchanged
    }

    cout << "Vowels = " << vowels << ", Consonants = " << consonants
         << ", Uppercase = " << word << endl;
    return 0;
}

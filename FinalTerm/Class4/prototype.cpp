#include <iostream>
using namespace std;

// A function is consisted of 4 parts
// 1. return type
// 2. function name
// 3. inputs/parameters/arguements
// 4. function body
void swap(int a, int b) {
	int temp = a;
	a = b;
	b = temp;
}
void calculateTriangularNumber(int n) // -> int n is a formal argument
{
	if (cond) {
		return;
	}
	int i, triangularNumber = 0;
	for (i = 1; i <= n; ++i)
	{
		if (i == 5) {
			break;
		}
	}
		triangularNumber += i;
	cout << "Triangular number " << n << " is " << triangularNumber << endl;
	// return triangularNumber;
}

int main()
{
	cout << calculateTriangularNumber(10) << endl;
	cout << calculateTriangularNumber(20) << endl;
	cout << calculateTriangularNumber(50) << endl;
	// int x;
	// x = 5;
	// cout << x;
	int x = 5;
	int y = 10;

	char c = 'x';
	calculateTriangularNumber(x); // 5 is a actual argument
	// f1();

	swap(x,y);
	cout << "x: " << x << endl;
	cout << "y: " << y << endl;


	return 0;
}


// function prototype is a function declaration that doesn't have the body
// int calculateTriangularNumber(int n);
// int f1();
// int f2();
// int f3();
// int f4();
// int f5();

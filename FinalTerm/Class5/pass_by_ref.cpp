#include <iostream>
using namespace std;

void swap(int a, int b) { // value -> pass by value (value is copied)
	int temp = a;
	a = b;
	b = temp;
}

void swapV2(int *a, int *b) { // pointer/address -> pass by reference
	int temp = *a;
	*a = *b;
	*b = temp;
}

int main()
{
	int x = 5;
	int y = 10;

	// swap(x,y);

	cout << "x before: " << x << endl;
	cout << "y before: " << y << endl;
	swapV2(&x, &y);
	cout << "x after: " << x << endl;
	cout << "y after: " << y << endl;


    return 0;
}

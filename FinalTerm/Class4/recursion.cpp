#include <iostream>
using namespace std;

// infinite recursion -> must be stopped by base condition
// void f1() {
// 	f1();
// }

// factorial of n using recursion
int factorial(int n)
{
	if (n == 1)
		return 1;
	return factorial(n - 1) * n;
}

int main()
{
	int n;
	cin >> n;
	cout << factorial(n) << endl;
	// f1();

	return 0;
}
#include <iostream>
using namespace std;
int main()
{
	int a[5] = {10, 20, 30, 40, 50};
	int *p = a;
	int x = *p++;
	int y = (*p)++;
	int z = *++p;
	cout << x << " " << y << " " << z << endl;
	cout << p - a << " " << *p << endl;
	for (int i = 0; i < 5; i++)
		cout << a[i] << " ";
	cout << endl;
	return 0;
}

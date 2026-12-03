#include <iostream>
using namespace std;

int minimum(int arr[], int N)
{
	int min = arr[0];
	for (int i = 0; i < N; i++)
	{
		if (arr[i] < min)
		{
			min = arr[i];
		}
	}
	return min;
}

int minimum(int *arr, int N)
{
	int min = *arr;
	for (int i = 0; i < N; i++)
	{
		if (*(arr+i) < min)
		{
			min = *(arr+i);
		}
	}
	return min;
}

int main()
{
	int arr[5] = {23, 23, 7457, 4, 12};
	int a[200] = {1,2};
	minimum(arr, 5);
	int min = minimum(a, 100);

	return 0;
}
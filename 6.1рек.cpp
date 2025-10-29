#include <iostream>

using namespace std;
int createmass(int* a, int n);
void printmass(int* a, int n);
int sum(int* a, int n);
int replacemant(int* a, int n);
int count(int* a, int n);

int main() 
{
	srand((unsigned)time(NULL));

	int const n = 22;
	
	int a[n] = {};
	
	createmass(a, n);
	cout << "a[22] = {";
	printmass(a, n);
	cout << "}" << endl;
	
	cout << "Count of elements > 0 and not muiliple 3: " << count(a, n) << endl;
	cout << "Sum of elements: " << sum(a, n) << endl;
	
	
	replacemant(a, n);
	
	cout << "a[22] = {";
	printmass(a, n);
	cout << "}" << endl;
	
	return 0;
}
int createmass(int* a, int n) 
{
	if (n <= 0)
	
		return 0;

	else 
	{
		a[22 - n] = -10 + rand() % (35 + 10 + 1);
		return createmass(a, n - 1);
	}
	
}
void printmass(int* a, int n) 
{
	if (n <= 0)
	{
		return;
	}
	else 
	{
		cout << a[22 - n] << " ";
		printmass(a, n - 1);
	}
}
int sum(int* a, int n) 
{
	if (a[n] > 0 || a[n] % 3 != 0)
	{
		if (n <= 0)
			return 0;
		else
			return a[22 - n] + sum(a, n - 1);
	}
	else 
			return sum(a, n - 1);
}
int count(int* a, int n) 
{
	if (n <= 0)
		return 0;
	else 
	{
		if (a[n - 1] > 0 && a[n - 1] % 3 != 0)
			return 1 + count(a, n - 1);
		else
			return count(a, n - 1);
	}
}
int replacemant(int* a, int n) 
{
	if (n <= 0)
		return 0;
	else 
	{
		if (n >= 0)
			a[22 - n] = 0;
		return replacemant(a, n - 1);
	}
}

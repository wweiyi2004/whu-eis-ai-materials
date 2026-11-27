#include <iostream>
#include <algorithm>
#include <cstdlib>
#include <string>
using namespace std;
bool opts(int x)
{
	return x > 40 && x < 90;
}
int main()
{
	srand(0);
	int *a = new int[30];
	for (int i = 0; i < 30; i++)
	{
		a[i] = rand() % 199 - 99;
	}
	auto addr = find_if(a, a + 30, [](int i) {return i > 40 && i < 90; });

	if(addr!=a+30)
	cout << *addr << endl;
	
	/*
	*/
	for (int i = 0; i < 30; i++)
		cout << a[i] << " ";
	cout << endl;
	delete[] a;
	return 0;
}
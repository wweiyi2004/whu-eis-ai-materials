#include <iostream>
#include <algorithm>
#include <cstdlib>
#include <string>
#include "../dsa/dsaUtils.h"
using namespace std;
bool opts(int x)
{
	return x > 40 && x < 90;
}
int main()
{
	int* a = new int[30];
	GiveRandValue(a, 30, -99, 99, time(0));
	auto addr = find_if(a, a + 30, [](int i) {return i > 40 && i < 90; });

	if (addr != a + 30)
		cout << *addr << endl;
	else
		cout << "Not found" << endl;

	/*
	*/
	for (int i = 0; i < 30; i++)
		cout << a[i] << " ";
	cout << endl;
	delete[] a;
	return 0;
}
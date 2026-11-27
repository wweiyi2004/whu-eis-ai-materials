#include <iostream>
#include <string>
#include <algorithm>
#include <cstdlib>
#include <ctime>
#include <windows.h>
#include "../dsa/dsaUtils.h"
using namespace std;

bool cmp(int a, int b)
{
	return abs(a) < abs(b);
}
int main()
{
	int a[25] = { 0 };
	GiveRandValue(a + 1, 20, -99, 99, time(0));

	sort(a + 1, a + 1 + 20);
	cout << "按照大小排序的结果为:\n";
	for (int i = 1; i <= 20; i++)
		cout << a[i] << " ";
	cout << endl;

	sort(a + 1, a + 1 + 20, cmp);
	cout << "按照绝对值大小排序的结果为:\n";
	for (int i = 1; i <= 20; i++)
		cout << a[i] << " ";
	cout << endl;

	return 0;
}
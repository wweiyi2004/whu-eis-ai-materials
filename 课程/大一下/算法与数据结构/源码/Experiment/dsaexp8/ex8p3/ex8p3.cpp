#include <iostream>
#include <cstdio>
#include <algorithm>
#include <cstdlib>
#include <map>
#include <unordered_map>
#include <ctime>
#include "../dsalib/LinearSearch.h"
using namespace std;
int main()
{
	int a[20005];
	for (int i = 0; i < 20000; i++)
		a[i] = i ;

	map<int, int> b;
	for (int i = 0; i < 20000; i++)
		b[i] = i;

	unordered_map<int, int> c;
	for (int i = 0; i < 20000; i++)
		c[i] = i;

	int tofind[20] = { 500,1500,2500,3500,4500,5500,6500,7500,8500,9500,10500,11500,12500,13500,14500,15500,16500,17500,18500,19500 };

	clock_t c1 = clock();

	cout << "二分查找" << endl;
	for (int i = 0; i < 20; i++)
	{
		int idx = BinarySearch(tofind[i], a, 20000);
		if (idx >= 0)
			cout << tofind[i] << " is at " << idx << " of the sequence" << endl;
		else
			cout << tofind[i] << " is not found" << endl;
	}

	clock_t c2 = clock();

	cout << "map的查找" << endl;

	for (int i = 0; i < 20; i++)
	{
		auto it = b.find(tofind[i]);
		if (it != b.end())
			cout << tofind[i] << " is at " << it->first << " of the sequence" << endl;
		else
			cout << tofind[i] << " is not found" << endl;
	}

	clock_t c3 = clock();

	cout << "unordered_map的查找" << endl;

	for (int i = 0; i < 20; i++)
	{
		auto it = c.find(tofind[i]);
		if (it != c.end())
			cout << tofind[i] << " is at " << it->first << " of the sequence" << endl;
		else
			cout << tofind[i] << " is not found" << endl;
	}

	clock_t c4 = clock();

	double d1 = (double)(c2 - c1) / CLOCKS_PER_SEC;
	double d2 = (double)(c3 - c2) / CLOCKS_PER_SEC;
	double d3 = (double)(c4 - c3) / CLOCKS_PER_SEC;

	cout << "二分查找的时间:" << d1 << "s" << endl;
	cout << "map查找的时间:" << d2 << "s" << endl;
	cout << "unordered_map查找的时间:" << d3 << "s" << endl;

	return 0;

}
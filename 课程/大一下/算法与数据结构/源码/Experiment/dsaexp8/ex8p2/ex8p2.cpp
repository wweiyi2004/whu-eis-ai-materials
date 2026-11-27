#include <iostream>
#include <cstdlib>
#include <algorithm>
#include <ctime>
#include "../dsalib/LinearSearch.h"
using namespace std;
int main()
{
	

	int a[10005];
	int b[] = { 5,15,25,35,45,55,65,75,85,95,105,115,125,135,145,155,165,175,185,195 };
	srand(time(0));
	for (int i = 0; i < 10000; i++)
		a[i] = rand() % 10000;

	clock_t start = clock();

	cout << "顺序查找" << endl;
	for (int i = 0; i < 20; i++)
	{
		int idx = Index(a, a + 10000, b[i]);
		if (idx != -1)
			cout << b[i] << " is at " << idx << " of the liner" << endl;
		else
			cout << b[i] << " is not in the liner" << endl;
	}
	clock_t middle1 = clock();

	


	sort(a, a + 10000);
	
	clock_t middle2 = clock();

	cout << "二分查找" << endl;
	for (int i = 0; i < 20; i++)
	{
		int idx = BinarySearch(b[i], a, 10000);
		//cout << "new search " << b[i] << endl;
		if (idx >= 0)
			cout << b[i] << " is at " << idx << " of the liner" << endl;
		else
			cout << b[i] << " is not in the liner" << endl;
	}

	clock_t end = clock();

	double d1 = (double)(middle1 - start) / CLOCKS_PER_SEC;
	double d2 = (double)(end - middle2) / CLOCKS_PER_SEC;

	cout << "顺序查找时间:" << d1 << "s" << endl;
	cout << "二分查找时间:" << d2 << "s" << endl;

	return 0;

}
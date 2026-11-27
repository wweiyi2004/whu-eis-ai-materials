#include "pch.h"
#include <cstdlib>
using namespace std;
/*
* in this function,minn is the min num and the maxn is the biggest num
*/
void GiveRandValue(int a[], int cnt, int minn, int maxn,int seed)
{
	srand(seed);
	for (int i = 0; i < cnt; i++)
	{
		a[i] = rand() % (maxn - minn + 1) + minn;
	}
}
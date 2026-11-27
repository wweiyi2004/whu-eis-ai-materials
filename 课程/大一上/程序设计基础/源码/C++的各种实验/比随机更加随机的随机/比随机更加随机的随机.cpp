#include <iostream>
#include <cstdlib>

using namespace std;
int main()
{
	int a[233];
	srand(0);
	a[1] = rand();
	for (int i = 2; i <= 100; i++)
	{
		srand(a[i - 1]);
		a[i] = rand();
	}

}
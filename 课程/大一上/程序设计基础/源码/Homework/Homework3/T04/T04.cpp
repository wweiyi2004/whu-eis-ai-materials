#include <stdio.h>
#include <stdlib.h>
#include <windows.h>

void main()
{
	int a[1000], cnt = 0,i;
	srand(0);
	for (i = 0; i < 1000; i++)
	{
		a[i] = rand() % 100;
		if (a[i] % 2 == 0 || a[i] % 3 == 0 || a[i] % 5 == 0 || a[i] % 7 == 0)
			cnt++;
	}
	printf("能被2 3 5 7 整除的数的个数为%d个\n", cnt);
	system("pause");
}
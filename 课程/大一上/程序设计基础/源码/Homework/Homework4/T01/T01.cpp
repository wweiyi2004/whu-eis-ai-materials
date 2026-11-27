#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <windows.h>
#include <stdlib.h>
#define size 100

void main()
{
	int a[100];
	int i, j, t, counts;
	srand(111);
	for (i = 0; i < size; i++)
		a[i] = rand() % 199 + 1;
	for (i = 1; i < size; i++)
	{
		counts = 0;
		for(j=0;j<size-i;j++)
			if (a[j] > a[j + 1])
			{
				t = a[j];
				a[j] = a[j + 1];
				a[j + 1] = t;
				counts++;
			}
		if (counts == 0) break;
	}


	system("pause");
}

//128 29 125 114 152 101 37 154 92 119
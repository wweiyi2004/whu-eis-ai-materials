#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <windows.h>
#include <stdlib.h>

void main()
{
	int a[100];
	int cnt[15] = { 0 };
	int i;
	srand(0);
	for (i = 1; i <= 100; i++)
		a[i] = rand() % 10;
	for (i = 1; i <= 100; i++)
		cnt[a[i]]++;
	for (i = 0; i <= 9; i++)
		printf("数字%d出现了%d次\n", i, cnt[i]);
	system("pause");
}
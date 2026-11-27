#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <windows.h>
#include <math.h>

void main()
{
	double a[20] = { 0,1.8, 1.5, 1.1, 0.5, 0.9, 1.1, 1.4, 1.8, 2.3, 2.8, 2.4, 2.1, 1.6, 1.4, 1.1 };
	double ave[20] = { 0 };
	double mid[20] = { 0 };
	double x, y, z;
	int i,j;
	for (i = 2; i <= 14; i++)
	{
		ave[i] = (a[i] + a[i - 1] + a[i + 1]) / 3.0;
		
		x = min(a[i], min(a[i - 1], a[i + 1]));
		z = max(a[i], max(a[i - 1], a[i + 1]));
		for (j = i - 1; j <= i + 1; j++)
			if (a[j] != x && a[j] != z)
				mid[i] = a[j];

	}
	ave[1] = mid[1] = a[1];
	ave[15] = mid[15] = a[15];
	printf("平均滤波操作后的数组为：\n");
	for (i = 1; i <= 15; i++)
		printf("%lf ", ave[i]);
	printf("\n");
	printf("中位数滤波操作后的数组为：\n");
	for (i = 1; i <= 15; i++)
		printf("%lf ", mid[i]);
	printf("\n");

	system("pause");
}

//因为直接对原数组进行操作会导致操作数改变，从而下一个滤波无法进行
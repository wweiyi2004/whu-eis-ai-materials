#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <windows.h>
#include <math.h>

void main()
{
	double a[20] = { 0,20.42, 20.43, 20.40, 20.43, 20.42, 20.43, 20.39, 20.30, 20.40, 20.43, 20.42, 20.41, 20.39, 20.39, 20.40 };
	double ave=0.0, sta=0.0;
	int i;
	for (i = 1; i <= 15; i++)
		ave += a[i];
	ave /= 15.0;
	for (i = 1; i <= 15; i++)
		sta += ((a[i] - ave) * (a[i] - ave) * 1.0);
	sta /= 14.0;
	sta = sqrt(sta);

	printf("均值为%lf,标准差为%lf\n", ave, sta);

	for (i = 1; i <= 15; i++)
	{
		if (fabs(a[i] - ave) > 3.0 * sta)
			printf("该数据：%.2lf 有问题，它的下标为:%d\n", a[i], i);
	}

	system("pause");
}
#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <windows.h>
#include <math.h>

void main()
{
	double x[10] = {0, 2, 3, 4, 5, 7, 8, 9};
	double y[10] = {0 ,2.8, 4.5, 4.6, 6.2, 7.9, 10.5, 8.8 };
	int i = 0, j = 0, p = 0, q = 0;
	int cnt = 0,minn=998244353;
	double xp[10] = { 0 };
	double yp[10] = { 0 };
	int tot = 0;
	double d = 0;
	double k, b;
	double km, bm;

	for (i = 1; i <= 7; i++)
	{
		for (j = i+1; j <= 7; j++)
		{
			cnt = 0;
			k = (y[i] - y[j]) / (x[i] - x[j]);
			b = y[i] - k * x[i];
			for (p = 1; p <= 7; p++)
			{
				d = fabs(k * x[p] - y[p] + b) / sqrt(k * k + 1);
				if (d > 1.0)
					cnt++;
			}
			if (cnt < minn)
			{
				minn = cnt;
				km = k;
				bm = b;
			}
		}
	}
	
	printf("偏离点有%d个:\n",minn);

	for (i = 1; i <= 7; i++)
	{
		d = fabs(km * x[i] - y[i] + bm) / sqrt(km * km + 1);
		if (d > 1.0)
			printf("(%.1lf,%.1lf)\n", x[i], y[i]);
			
	}

	system("pause");
}
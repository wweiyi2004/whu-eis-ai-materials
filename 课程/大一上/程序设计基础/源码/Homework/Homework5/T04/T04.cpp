#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <windows.h>
#include <math.h>
int fact(int n)
{
	int ans = 1;
	for (int i = 1; i <= n; i++)
		ans *= i;
	return ans;
}

void main()
{
	int i;
	double g2 = sqrt(2);
	double sum = 0;
	for (i = 0;i<=3; i++)
	{
		double mi = 1;
		for (int j = 1; j <= i; j++)
			mi *= 396;
		mi = mi * mi * mi * mi;
		int f4 = fact(i);
		sum += ((26390 * i + 1103) * fact(4 * i) / (mi * f4 * f4 * f4 * f4));
	}
	
	sum = (99 * 99) / (sum * 2 * g2);
	printf("%lf\n", sum);

	system("pause");
}
#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <windows.h>
#include <math.h>

void main()
{
	double a, b, c, d;
	double a1, b1, c1;
	double x1, x2=0;
	double k, bb,xy,yy;
	printf("请依次输入从高次到低次每个项的系数:\n");
	scanf("%lf%lf%lf%lf", &a, &b, &c, &d);
	//求导
	a1 = 3 * a;
	b1 = 2 * b;
	c1 = c;
	x1 = 1.0;
	xy = x1;

	while (fabs(x1 - x2) > 0.000001)
	{
		x1 = xy;
		yy = a * xy * xy * xy + b * xy * xy + c * xy + d;
		k = a1 * xy * xy + b1 * xy + c1;
		bb = yy - k * xy;
		x2 = xy-yy/k;
		xy =x2;
	}

	printf("方程的一个根约为:%.5lf", x1);

	system("pause");

}
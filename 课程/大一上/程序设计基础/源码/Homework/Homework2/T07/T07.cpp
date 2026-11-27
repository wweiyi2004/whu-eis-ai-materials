#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <math.h>
#include <windows.h>
#define eps 0.0000001

void main()
{
	double a, b, c;
	double delta;
	double x1, x2;
	printf("请输入ax^2+bx+c系数的系数a,b,c:\n");
	scanf("%lf%lf%lf", &a, &b, &c);
	delta = b * b - 4 * a * c;
	if (delta == 0.0)
	{
		x1 = (-b) / (2 * a);
		printf("该一元二次方程有两个相等的实根：x1=x2=%.4lf", x1);
	}
	else if (delta - eps > 0.0)
	{
		x1 = (-b + sqrt(delta)) / (2 * a);
		x2 = (-b - sqrt(delta)) / (2 * a);
		printf("该一元二次方程有两个不等的实根：x1=%.4lf,x2=%.4lf\n", x1, x2);
	}
	else
		printf("该一元二次方程无实根\n");
	system("pause");
}
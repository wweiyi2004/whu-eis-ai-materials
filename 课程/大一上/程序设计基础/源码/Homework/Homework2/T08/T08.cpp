#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <math.h>
#include <windows.h>
void main()
{
	double x;
	printf("请输入x的值:");
	scanf("%lf", &x);
	printf("f(%lf)=",x);
	if (x < 0)
		printf("%.6lf\n", 4.0 * x - 3.0);
	else
		printf("%.6lf\n", (x - 2.0) * (x - 2.0) - 7.0); 
	system("pause");
}
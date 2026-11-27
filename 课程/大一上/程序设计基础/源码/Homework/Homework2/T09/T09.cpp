#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <math.h>
#include <windows.h>
#define eps 0.00001
void main()
{
	double x1=5, y1=6, z1=8;
	double x2, y2, z2;
	double juge;
	printf("请输入点的坐标：\n");
	scanf("%lf%lf%lf", &x2, &y2, &z2);
	juge = (x1 - x2) * (x1 - x2) + (y1 - y2) * (y1 - y2) + (z1 - z2) * (z1 - z2);
	if (fabs(juge - 25) <= eps)
		printf("该点在球上\n");
	else if (juge < 25)
		printf("在球内哦\n");
	else
		printf("在球外捏\n");
	system("pause");
}
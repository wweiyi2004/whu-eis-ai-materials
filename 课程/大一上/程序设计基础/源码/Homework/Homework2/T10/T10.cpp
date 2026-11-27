#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <math.h>
#include <windows.h>
#define eps 0.00001

void main()
{
	double x1, y1, w1, h1;
	double x2, y2, w2, h2;
	printf("请输入第一个矩形的坐标：");
	scanf("%lf%lf", &x1, &y1);
	printf("请输入第一个坐标的长和宽：");
	scanf("%lf%lf", &w1, &h1);
	printf("请输入第二个矩形的坐标：");
	scanf("%lf%lf", &x2, &y2);
	printf("请输入第二个坐标的长和宽：");
	scanf("%lf%lf", &w2, &h2);
	if (x1 + w1 < x2 && y1 + h1 < x2)
		printf("第一个矩形与第二个矩形分开了呢\n");
	else if (x2 + w2 < x1 && y2 + h2 < x1)
		printf("第一个矩形与第二个矩形分开了呢\n");
	else if (x1 > x2 && y1 > y2 && x1 + w1 < x2 + w2 && y1 + h1 < y2 + h2)
		printf("第一个矩形在第二个矩形里面捏\n");
	else if (x2 > x1 && y2 > y1 && x2 + w2 < x1 + w1 && y2 + h2 < y1 + h1)
		printf("第二个矩形在第一个矩形里面捏\n");
	else if (fabs(x1 - x2) <= eps && fabs(y1 - y2) <= eps && fabs(w1 - w2) <= eps && fabs(h1 - h2) <= eps)
		printf("两个矩形重合了啊\n");
	else
		printf("两个矩形相交了呢\n");
	system("pause");
}
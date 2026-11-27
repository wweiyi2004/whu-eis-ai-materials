#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <math.h>
#include <windows.h>
#define eps 0.00001
#define pi 3.14159

void main()
{
	double a, b, c;
	double A, B, C;
	double p,S;
	printf("请输入三角形的三边边长：");
	scanf("%lf%lf%lf", &a, &b, &c);
	if (a + b - c > eps && a + c - b > eps && b + c - a > eps)
	{
		A = acos((b * b + c * c - a * a) / (2 * b * c)) * (180.0 / pi);
		B = acos((a * a + c * c - b * b) / (2 * a * c)) * (180.0 / pi);
		C = acos((a * a + b * b - c * c) / (2 * a * b)) * (180.0 / pi);
		p = (a + b + c) / 2.0;
		S = sqrt(p * (p - a) * (p - b) * (p - c));
		printf("可以围成一个三角形\n");
		printf("三角形的面积为%lf\n", S);
		printf("边长a对应的角度为：%.2lf度\n", A);
		printf("边长b对应的角度为：%.2lf度\n", B);
		printf("边长c对应的角度为：%.2lf度\n", C);
	}
	else
		printf("不能围成一个三角形诶\n");

	system("pause");
}
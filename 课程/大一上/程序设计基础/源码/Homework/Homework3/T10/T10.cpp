#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <windows.h>
#include <stdlib.h>
#include <math.h>
#define g 9.8

void main()
{
	double h, v, a, d, H;
	double sinn, coss;
	double pi;
	double alpha;
	pi = acos(-1);
	printf("请输入人的身高h：");
	scanf("%lf", &h);
	printf("请输入初速度v和扔出球的角度a：");
	scanf("%lf%lf", &v, &a);
	alpha = pi* (a / 180.0);
	sinn = sin(alpha);
	coss = cos(alpha);

	//printf("g是%lf\n,alpha是%lf", g,alpha);
	H = (v * sinn) * (v * sinn) / (2 * g) + h;
	d = (v * coss) * ((v * sinn) / g + sqrt(2 * H / g));

	printf("落点距离d为%lf\n", d);
	printf("最高高度H为%lf\n", H);

	system("pause");
}
#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <windows.h>
#include <math.h>

struct seat {
	double x, y, z;
}a1,a2;

double dis(seat a, seat b)
{
	return sqrt((a.x - b.x) * (a.x - b.x) + (a.y - b.y) * (a.y - b.y) + (a.z - b.z) * (a.z - b.z));
}

void main()
{
	printf("请分别输入这两个点的坐标:\n");
	scanf("%lf%lf%lf", &a1.x, &a1.y, &a1.z);
	scanf("%lf%lf%lf", &a2.x, &a2.y, &a2.z);

	double d = dis(a1, a2);
	printf("这两个点之间的距离为:%lf\n", d);

	seat mid;
	mid.x = (a1.x + a2.x) / 2.0;
	mid.y = (a1.y + a2.y) / 2.0;
	mid.z = (a1.z + a2.z) / 2.0;

	printf("以这两个点连线作为直径的球的球心坐标为:(%lf,%lf,%lf)\n", mid.x, mid.y, mid.z);
	printf("这个球的半径为:%lf\n", d / 2.0);

	system("pause");
}
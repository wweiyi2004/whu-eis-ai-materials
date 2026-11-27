#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <windows.h>
#include <string.h>
#include <conio.h>
void main()
{
	char a[] = "N10 12.6 23.41 17.89 255 0 255";
	char s[4], t[100];
	double x, y, z;
	int q, w, e;
	sscanf(a, "%s%lf%lf%lf%d%d%d", s, &x, &y, &z, &q, &w, &e);
	sprintf(t, "%s,%lf,%lf,%lf,%d,%d,%d\n", s, x, y, z, q, w, e);
	printf("新的字符串为:\n");
	puts(t);
	system("pause");
}
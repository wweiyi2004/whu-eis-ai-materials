#include <stdio.h>
#include <math.h>
#include <windows.h>

void main()
{
	int a;
	scanf_s("%d", &a);
	printf("%d%d%d", a % 10, (a / 10) % 10, a / 100);
	system("pause");
}
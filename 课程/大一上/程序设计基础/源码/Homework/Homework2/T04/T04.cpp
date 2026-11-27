#include <stdio.h>
#include <windows.h>
#include <math.h>
#define pi 3.1415926535897932
void main()
{
	printf("%.6lf\n", pi);
	printf("%.8lf\n", pi);
	printf("%.11lf\n", pi);
	printf("%.13lf\n", pi);
	printf("%+-lf\n", pi);
	system("pause");
}
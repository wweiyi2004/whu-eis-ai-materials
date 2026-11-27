#include <stdio.h>
#include <stdlib.h>
#include <windows.h>
void main()
{
	int a[300], sum = 0,i,sig;
	srand(0);
	for (i = 0; i < 300; i++)
		a[i] = rand() % 100;
	for (i = 0; i < 300&&sum<1000; i++)
	{
		if (a[i] > 50)
		{
			sum += a[i];
			sig = i;
		}
	}
	printf("累加和为%d,停止时的数组下标号为%d\n", sum, sig);
	system("pause");
}
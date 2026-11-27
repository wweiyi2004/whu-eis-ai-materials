#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <windows.h>
#include <string.h>
#include <stdlib.h>
#include <time.h>


void main()
{
	int a[300], count[256] = { 0 };
	int i,n;
	int maxx, minn;
	srand(time(0));

	printf("请输入你要遍历随机数组的大小:\n");
	scanf("%d", &n);

	for (i = 1; i <= n; i++)
		a[i] = rand() % 256;
	for (i = 1; i<=n; i++)
		count[*(a + i)]++;
	i = 0;
	for (i = 1; i <=n; i++)
	{
		if (count[i] != 0)
		{
			minn = count[i] * i;
			break;
		}
	}
	for (i = n; i >=1; i--)
	{
		if (count[i] != 0)
		{
			maxx = count[i] * i;
			break;
		}
	}

	printf("差值为:%d\n", maxx - minn);
	system("pause");
}
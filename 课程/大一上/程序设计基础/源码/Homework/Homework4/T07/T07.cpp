#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <windows.h>

void main()
{
	int ans = 0;
	int a[10], i;
	bool flag = false;
	printf("请分别输入七根筷子的长度：\n");
	for (i = 1; i <= 7; i++)
	{
		scanf("%d", &a[i]);
		ans ^= a[i];
	}
	
	for (i = 1; i <= 7; i++)
	{
		if (ans == a[i])
			flag = true;
	}

	if (flag) printf("漏掉筷子的长度为:%d\n", ans);
	else printf("找不到漏掉的筷子\n");

	system("pause");

}
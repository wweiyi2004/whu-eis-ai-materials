#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <windows.h>
#include <string.h>

char out(int p)
{
	if (p >= 0 && p <= 9) return '0'+p;
	return p - 10 + 'A';
}

void main()
{
	int i,x;
	char s[30], ans1[100]={0}, cnt = 0;
	int len, ans = 0, oct = 1;
	int more = 0;
	printf("请输入你的十进制数字:\n");
	scanf("%d", &x);

	while (x!=0)
	{
		more = x % 16;
		x = (x - more) / 16;
		ans1[++cnt] = out(more);
	}


	printf("这个十进制数字的十六进制为:");
	for (i = cnt; i >= 1; i--)
		printf("%c", ans1[i]);
	printf("\n");


	printf("请输入你的八进制数字:\n");
	scanf("%s", s + 1);
	len = strlen(s + 1);

	for (i = len; i >= 1; i--)
	{
		ans += (s[i] - '0') * oct;
		oct = oct * 8;
	}

	printf("这个八进制数字的十进制为:%d\n", ans);


	system("pause");
}
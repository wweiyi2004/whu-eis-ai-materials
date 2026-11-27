#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <string.h>
#include <windows.h>

void find(char s[], char f[], int lens, int lenf)//在s中寻找f，返回f的第一个字母在s的第几个字母
{
	int i, j, count = 0;
	bool flag = true,sign=false;
	
	for (i = 1; i <=lens; i++)
	{
		flag = true;
		for (j = 1; j <= lenf&&i+j-1<=lens; j++)
		{
			if (s[i+j-1] != f[j])
			{
				flag = false;
				break;
			}
		}
		if (flag)
		{
			printf("f在s中存在的第%d个位置是从s串的第%d个字符开始\n", ++count, i);
			sign = true;
		}
	}
	if (!sign)
		printf("在s中不存在f子串\n");
}
void main()
{
	char s[233];
	char f[233];
	int i, sit;
	int lens, lenf;
	printf("请输入原字符串s:\n");
	scanf("%s", s+1);
	printf("请输入你要查找的字符串f:\n");
	scanf("%s", f+1);
	lens = strlen(s + 1);
	lenf = strlen(f + 1);

	for (i = 1; i <= lens; i++)
	{
		if (s[i] >= 'A' && s[i] <= 'Z') s[i] += 'a' - 'A';
	}
	for (i = 1; i <= lenf; i++)
	{
		if (f[i] >= 'A' && f[i] <= 'Z') f[i] += 'a' - 'A';
	}
	find(s, f,lens,lenf);

	system("pause");
}
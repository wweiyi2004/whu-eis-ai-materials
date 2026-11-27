#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <windows.h>
#include <string.h>

void Encode(char* str, int n)
{
	char Big[] = "DEFGHIJKLMNOPQRSTUVWXYZABC";
	char Sma[] = "defghijklmnopqrtsuvwxyzabc";
	char num[] = "3456789012";

	for (int i = 0; i < n; i++)
	{
		if (str[i] >= 'a' && str[i] <= 'z')
			str[i] = Sma[str[i] - 'a'];
		else if (str[i] >= 'A' && str[i] <= 'Z')
			str[i] = Big[str[i] - 'A'];
		else if (str[i] >= '0' && str[i] <= '9')
			str[i] = num[str[i] - '0'];
	}
}

void main()
{
	char s[23333];
	int len;
	printf("请输入你想加密的字符串:\n");
	scanf("%s", s);
	len = strlen(s);
	Encode(s, len);
	printf("加密的结果为:\n%s", s);
	
	system("pause");
}
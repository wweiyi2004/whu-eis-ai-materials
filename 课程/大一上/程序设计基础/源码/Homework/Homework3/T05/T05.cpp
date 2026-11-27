#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <windows.h>

void main()
{
	char c;
	scanf("%c", &c);
	switch (c)
	{
		case 'A':  case 'a':
			printf("优秀！\n"); break;
		case 'B':  case 'b':
			printf("很好！\n"); break;
		case 'C':  case 'c':
			printf("不错！\n"); break;
		case 'D':  case 'd':
			printf("还行！\n"); break;
		case 'F':  case 'f':
			printf("遗憾！\n"); break;
		default: printf("无效输入！\n"); break;
	}

	system("pause");
}
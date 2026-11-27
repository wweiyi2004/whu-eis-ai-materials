#define _CRT_SECURE_WARNINGS
#include <stdio.h>
#include <string.h>
#include <windows.h>
#include <math.h>

void main()
{
	char a[] = "\tabcd\0efgh";
	int size = sizeof(a);//统计大小的意思是a这个字符串占了几个字节
	int len = strlen(a);//统计长度的意思是a这个字符串的长度是多少，但是只统计到'\0'这个字符为止
	printf("字符串的大小为:%d\n", size);
	printf("字符串的长度为:%d\n", len);
	printf("用printf输出的结果是:\n%s\n", a);
	printf("用puts输出的结果是:\n");
	puts(a);

	system("pause");
}
#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <windows.h>
#include <string.h>

void main()
{
	char c;
	while (c=getchar())
	{
		if (c >= 'a' && c <= 'z')
			putchar(c + 'A' - 'a');
		else if (c >= 'A' && c <= 'Z')
			putchar(c);
		else 
			break;
		while (getchar() != '\n');
	}

	system("pause");
}
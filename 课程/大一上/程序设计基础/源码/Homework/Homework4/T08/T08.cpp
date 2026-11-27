#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <windows.h>
#include <string.h>

void main()
{
	//设宋为1，明为2，清为3
	int i,ans;
	for (i = 1; i <= 3; i++)
	{
		bool a = (i != 2) && (i != 3);
		bool b = (i != 3) || (i == 1);
		bool c = !(i != 1) && !(i == 3);
		if (a && b && c)
			ans = i;

		a = (i != 2) && (i != 3);
		b = !(i != 3) && !(i == 1);
		c = (i != 1) ||(i == 3);
		if (a && b && c)
			ans = i;

		a = (i != 2) || (i != 3);
		b = (i != 3) && (i == 1);
		c = !(i != 1) && !(i == 3);
		if (a && b && c)
			ans = i;

		a = (i != 2) || (i != 3);
		b = !(i != 3) && !(i == 1);
		c = (i != 1) && (i == 3);
		if (a && b && c)
			ans = i;

		a = !(i != 2) && !(i != 3);
		b = (i != 3) && (i == 1);
		c = (i != 1) || (i == 3);
		if (a && b && c)
			ans = i;

		a = !(i != 2) && !(i != 3);
		b = (i != 3) || (i == 1);
		c = (i != 1) && (i == 3);
		if (a && b && c)
			ans = i;
	}
	if (ans == 1) printf("宋朝\n");
	else if (ans == 2) printf("明朝\n");
	else if (ans == 3) printf("清朝\n");

	system("pause");
}
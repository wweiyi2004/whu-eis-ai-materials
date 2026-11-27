#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <windows.h>

int fact(int n)
{
	int ans = 1;
	for (int i = 1; i <= n; i++)
		ans *= i;
	return ans;
}

int A(int n, int m)
{
	return fact(n) / fact(n - m);
}
int C(int n, int m)
{
	return fact(n) / (fact(n - m) * fact(m));
}

void main()
{
	int op;
	int n, m;
	printf("你想算什么？\n1.阶乘\n2.排列\n3.组合\n请输入1、2、3其中一个数字来表示你的选项：\n");
	scanf("%d", &op);
	if (op == 1)
	{
		printf("请你输入你要算的阶乘的大小:\n");
		scanf("%d", &n);
		printf("%d!=%d\n", n, fact(n));
	}
	else if (op == 2)
	{
		printf("请你输入你要算的排列A(n,m)中的n与m:\n");
		scanf("%d%d", &n, &m);
		printf("A(%d,%d)=%d\n", n, m, A(n, m));
	}
	else if (op == 3)
	{
		printf("请你输入你要算的组合数C(n,m)中的n与m:\n");
		scanf("%d%d", &n, &m);
		printf("C(%d,%d)=%d\n", n, m, C(n, m));
	}

	system("pause");
}
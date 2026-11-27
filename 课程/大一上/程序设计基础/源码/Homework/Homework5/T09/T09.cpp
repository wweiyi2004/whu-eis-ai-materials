#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <windows.h>

int sum(int N)
{
	if (N == 1) return 1;
	return sum(N - 1) + N;
}

void main()
{
	int ans1 = 0, ans2 = 0;
	int N;
	printf("请输入N:\n");
	scanf("%d", &N);
	for (int i = 1; i <= N;i++)
		ans1 += i;
	printf("用循环求出前%d个自然数之和为:%d\n", N, ans1);

	ans2 = sum(N);

	printf("用递归求出前%d个自然数之和为:%d\n", N, ans2);

	system("pause");
}
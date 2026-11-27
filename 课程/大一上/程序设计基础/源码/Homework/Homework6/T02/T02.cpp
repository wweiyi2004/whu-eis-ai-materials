#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <string.h>
#include <windows.h>

void choose_sort(int* a, int n)
{
	int minnsit = 0;
	for (int i = 0; i < n; i++)
	{
		minnsit = i;
		for (int j = i; j < n; j++)
		{
			if (a[minnsit] > a[j])
				minnsit = j;
		}
		if (minnsit != i)
		{
			a[i] ^= a[minnsit];
			a[minnsit] ^= a[i];
			a[i] ^= a[minnsit];
		}
	}
}

int search(int* a, int l,int r, int goal)
{
	int mid = (l + r) >> 1;
	if (l > r) return ~mid;
	if (goal > a[mid]) return search(a, mid + 1, r, goal);
	else if (goal < a[mid]) return search(a, l, mid - 1, goal);
	else if (goal == a[mid]) return mid;
}

void main()
{
	int n;
	scanf("%d", &n);
	int* p = (int *)malloc(n * sizeof(int));
	for (int i = 0; i < n; i++)
		scanf("%d", p + i);
	choose_sort(p, n);

	printf("排序后为:\n");
	for (int i = 0; i < n; i++)
		printf("%d ", *(p + i));
	printf("\n");

	printf("请问你要查找哪个数字的位置？\n");
	int op;
	scanf("%d", &op);
	int sit = search(p, 0, n, op);
	if (sit >= 0)
		printf("在第%d个位置\n", sit + 1);
	else
		printf("这个数字不存在,错误代码:%d\n", sit);
	free(p);
	system("pause");
	
}
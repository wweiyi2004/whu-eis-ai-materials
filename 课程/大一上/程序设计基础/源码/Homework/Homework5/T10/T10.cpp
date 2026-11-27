#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <windows.h>


struct node {
	int maxx, mxsit;
};

node search_digui(int a[], int l,int r)
{
	if (l == r) return { a[l],l };
	int mid = (l + r) >> 1;
	node ans1 = search_digui(a, l, mid);
	node ans2 = search_digui(a, mid + 1, r);
	if (ans1.maxx > ans2.maxx) return ans1;
	else return ans2;
}

node search(int a[], int n)
{
	node ans;
	ans.maxx = -1e9;
	ans.mxsit = 0;
	for (int i = 1; i <= n; i++)
	{
		if (a[i] > ans.maxx)
		{
			ans.maxx = a[i];
			ans.mxsit = i;
		}
	}
	return ans;
}

void main()
{
	int a[100005];
	int n;
	int i;
	printf("请输入数组的大小n:\n");
	scanf("%d", &n);
	printf("请输入这个数组的元素:\n");
	for (i = 1; i <= n; i++)
		scanf("%d", a + i);
	node sol = search(a, n);
	node sol1 = search_digui(a, 1, n);
	printf("最大值为:%d\n最大值所在的位置为:%d\n", sol.maxx, sol.mxsit);//循环的结果

	printf("最大值为:%d\n最大值所在的位置为:%d\n", sol1.maxx, sol1.mxsit);//递归的结果
	system("pause");

}
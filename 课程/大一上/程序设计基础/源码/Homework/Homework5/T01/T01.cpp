#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <windows.h>


struct node {
	int maxx, mxsit;
};

node search(int a[], int n)
{
	node ans;
	ans.maxx = -1e9;
	ans.mxsit = 0;
	for(int i=1;i<=n;i++)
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
	node sol=search(a, n);
	printf("最大值为:%d\n最大值所在的位置为:%d\n", sol.maxx, sol.mxsit);
	
	system("pause");

}
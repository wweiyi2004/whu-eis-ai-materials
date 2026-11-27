#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <windows.h>

void main()
{
	int x, i,cr,num=0;
	int a[10], b[10],cnt1,cnt2;
	bool flag = false;
	printf("请输入一个不为1的一位整数：\n");
	scanf("%d", &x);
	printf("满足要求的数字有:\n");
	for (i = 100000; i < 999999; i++)
	{
		num = i * x;
		cr = i;
		if (num> 999999) break;
		cnt1 = cnt2 = 1;
		while (num)
		{
			a[cnt1++] = num % 10;
			num /= 10;
		}
		while (cr)
		{
			b[cnt2++] = cr % 10;
			cr /= 10;
		}
		if (a[1] == b[6] && a[2] == b[5] && a[3] == b[4] && a[4] == b[3] && a[5] == b[2] && a[6] == b[1])
		{
			printf("%d\n", i);
			flag = true;
		}
	}
	if (!flag) printf("这个x的情况下没有满足要求的数字呢！\n");
	system("pause");
}

//经过查找，最终找出来两个满足要求的数
//当x=4时 有219978*4=879912
//当x=9时 有109989*9=989901
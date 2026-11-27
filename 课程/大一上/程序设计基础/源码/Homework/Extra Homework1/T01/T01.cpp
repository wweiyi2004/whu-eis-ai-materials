#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <windows.h>

void main()
{
	int son[15],f[15];
	int x, y, T, i,rt;
	printf("请输入你需要处理的关系数量:\n");
	scanf("%d", &T);
	printf("请在下面的%d行按照快的在前，慢的在后的顺序，每行输入两个数字\n", T);
	printf("切记，1代表小狗，2代表小兔，3代表小猫，4代表小猴，5代表小鹿\n");
	for (i = 1; i <= 10; i++) son[i] = f[i] = i;
	while (T--)
	{
		scanf("%d%d", &x, &y);
		f[y] = x; son[x] = y;
	}
	for (i = 1; i <= 5; i++)
		if (f[i] == i)
			rt = i;
	i = 1;
	do
	{
		switch (rt)
		{
		case 1:printf("小狗"); break;
		case 2:printf("小兔"); break;
		case 3:printf("小猫"); break;
		case 4:printf("小猴"); break;
		case 5:printf("小鹿"); break;
		}
		printf("第%d名\n", i);
		i++;
		rt = son[rt];
	} while (son[rt] != rt);

	switch (rt)
	{
	case 1:printf("小狗"); break;
	case 2:printf("小兔"); break;
	case 3:printf("小猫"); break;
	case 4:printf("小猴"); break;
	case 5:printf("小鹿"); break;
	}
	printf("第%d名\n", i);
	
	system("pause");

}
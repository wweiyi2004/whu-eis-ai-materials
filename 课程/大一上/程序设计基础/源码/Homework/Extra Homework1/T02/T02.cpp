#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <windows.h>
#include <string.h>
#include <math.h>

void main()
{
	char p1[233],e1[233];
	int n;
	int p[233] = { 0 }, e[233] = { 0 }, ans[233] = {0};
	int lenp, lene,len;
	int lenp1=0, lene1=0;
	int i,j,more,div=0;
	bool sig = true, mx = true;//true代表正
	
	printf("请输入第一个满足题目要求的正小数(请把小数点省略,如3.14输入为314):\n");
	scanf("%s", p1+1);
	printf("请输入第二个满足题目要求的正小数(请把小数点省略,如3.14输入为314):\n");
	scanf("%s", e1+1);
	
	lenp = strlen(p1 + 1);
	lene = strlen(e1 + 1);
	
	for (i = 1; i <= lenp; i++)
		p[i] = p1[lenp - i + 1] - '0';

	//for (i = 1; i <= lenp; i++)
	//	printf("%d", p[i]);

	//printf("\n");

	for (i = 1; i <= lene; i++)
		e[i] = e1[lene - i + 1] - '0';

	//for (i = 1; i <= lene; i++)
	//	printf("%d", e[i]);
	
	//加法

	printf("加法的结果是：\n");

	if (lene < lenp)
	{
		for (i = 1; i <= lenp - lene; i++)
			ans[i] = p[i];

		for (i = lenp - lene + 1,j=1; i <= lenp&&j<=lene; i++,j++)
			ans[i] = p[i] + e[j];
	}
	else if (lenp < lene)
	{
		for (i = 1; i <= lene - lenp; i++)
			ans[i] = e[i];
		for (i = lene - lenp + 1, j = 1; i <= lene&& j <= lenp; i++, j++)
			ans[i] = e[i] + p[j];
	}
	else
	{
		for (i = 1; i <= lenp; i++)
			ans[i] = e[i] + p[i];
	}

	//for (i = 1; i <= lenp; i++)
	//	printf("%d", ans[i]);
	//printf("\n");

	//处理加法进位
	for (i = 1; i <= max(lene, lenp); i++)
	{
		more = (ans[i] - ans[i] % 10)/10;
		ans[i] -= more * 10;
		ans[i + 1] += more;
		//printf("%d", ans[i]);
	}

	//printf("\n");

	//printf("%d\n", i);
	//printf("%d\n", ans[i]);
	len = max(lene, lenp);
	if (ans[i] != 0)
	{
		len++;
		for (i = len; i >= 1; i--)
		{
			if (i == len - 2) printf(".");
			printf("%d", ans[i]);
		}
	}
	else
	{
		for (i = len; i >= 1; i--)
		{
			if (i == len - 1) printf(".");
			printf("%d", ans[i]);
		}
	}
	printf("\n");

	//减法
	memset(ans, 0, sizeof(ans));
	len = 0;

	printf("减法的结果是：\n");

	if (p[lenp] > e[lene])
	{
		if (lene < lenp)
		{
			for (i = 1; i <= lenp - lene; i++)
				ans[i] = p[i];

			for (i = lenp - lene + 1, j = 1; i <= lenp&& j <= lene; i++, j++)
				ans[i] = p[i] - e[j];
		}
		else if (lenp <=lene)
		{
			for (i = 1; i <= lene - lenp; i++)
				ans[i] -= e[i];
			for (i = lene - lenp + 1, j = 1; i <= lene&& j <= lenp; i++, j++)
				ans[i] = p[i] - e[j];
		}
		len = max(lenp, lene);
	}
	else if (e[lene] > p[lenp])
	{
		sig = false;
		if (lenp < lene)
		{
			for (i = 1; i <= lene - lenp; i++)
				ans[i] = e[i];
			for (i = lene - lenp + 1, j = 1; i <= lene && j <= lenp; i++, j++)
				ans[i] = e[i] - p[j];
		}
		else if (lene<=lenp)
		{
			for (i = 1; i <= lenp - lene; i++)
				ans[i] -= p[i];
			for (i = lenp - lene + 1; i <= lenp; i++)
				ans[i] = e[i] - p[i];
		}
		len = max(lene, lenp);
	}
	else if (p[lenp] == e[lene])
	{
		lenp1 = lenp+1, lene1 = lene+1;
		while (p[--lenp1] == e[--lene1]&&lenp1>0&&lene1>0)  ;
		if (lenp1 == 0 && lene1 == 0) sig = true;

		//printf("lenp1是%d,lene1是%d\n", lenp1, lene1);

		if (p[lenp1] > e[lene1])
		{
			if (lene1 < lenp1)
			{
				for (i = 1; i <= lenp1 - lene1; i++)
					ans[i] = p[i];

				for (i = lenp1 - lene1 + 1, j = 1; i <= lenp1 && j <= lene1; i++, j++)
					ans[i] = p[i] - e[j];
			}
			else if (lenp1 <= lene1)
			{
				for (i = 1; i <= lene1 - lenp1; i++)
					ans[i] -= e[i];
				for (i = lene1 - lenp1 + 1, j = 1; i <= lene1 && j <= lenp1; i++, j++)
					ans[i] = p[i] - e[j];
			}
		}
		else if (e[lene1] > p[lenp1])
		{
			sig = false;
			if (lenp1 < lene1)
			{
				for (i = 1; i <= lene1 - lenp1; i++)
					ans[i] = e[i];
				for (i = lene1 - lenp1 + 1, j = 1; i <= lene1 && j <= lenp1; i++, j++)
					ans[i] = e[i] - p[j];
			}
			else if (lene1 <= lenp1)
			{
				for (i = 1; i <= lenp1 - lene1; i++)
					ans[i] -= p[i];
				for (i = lenp1 - lene1 + 1; i <= lenp1; i++)
					ans[i] = e[i] - p[i];
			}
		}
		len = max(lenp, lene);
	}
	for (i = 1; i <= max(lene, lenp); i++)
	{
		if (ans[i] < 0)
			ans[i] += 10, ans[i + 1] -= 1;
	}

	if (sig == false) printf("-");

	for (i = len; i >= 1; i--)
	{
		if (i == len - 1)printf(".");
		printf("%d", ans[i]);
	}
	//printf("最后一位是%d\n", ans[1]);

	printf("\n");

	printf("请输入一个正整数n,以便我继续进行乘法运算:\n");
	scanf("%d", &n);
	//乘法

	memset(ans, 0, sizeof(ans));
	len = 0;

	printf("乘法的结果是:\n");

	for (i = 1; i <= lenp; i++)
		ans[i] = p[i] * n;
	for (i = 1; i <= lenp; i++)
	{
		more = (ans[i] - ans[i] % 10) / 10;
		ans[i] -= more * 10;
		ans[i + 1] += more;
	}
	len = lenp;
	if (ans[i] != 0)
	{
		len++;
		for (i = len; i >= 1; i--)
		{
			if (i == len - 2) printf(".");
			printf("%d", ans[i]);
		}
	}
	else
	{
		for (i = len; i >= 1; i--)
		{
			if (i == len - 1) printf(".");
			printf("%d", ans[i]);
		}
	}
	printf("\n");

	//除法
	memset(ans, 0, sizeof(ans));
	len = 0;

	printf("请输入一个1-9的正整数n,以便我继续进行除法运算:\n");
	scanf("%d", &n);
	
	for (i = lenp; i >= 1; i--)
	{
		div *= 10;
		div += p[i];
		if (div >= n)
		{
			more = div % n;
			ans[i] = (div - more) / n;
			div = more;
		}
	}

	printf("除法结果是:\n");

	len = lenp;
	for (i = len; i >= 1; i--)
	{
		if (i == len - 1) printf(".");
		printf("%d", ans[i]);
	}
	printf("\n");

	system("pause");

}
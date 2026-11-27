#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <windows.h>
#include <math.h>
#include <algorithm>
using namespace std;


struct stu {
	char name[50];
	char num[50];
	int age;
	int c1, c2, c3;
	int ave;
}a[205];
int tot = 0;

bool cmp(stu x, stu y)
{
	return x.ave > y.ave;
}

void add()
{
	printf("请问您要添加几个学生的信息呢:\n");
	int n;
	scanf("%d", &n);
	printf("那么每一行请按照学生姓名、学号、年龄、各科成绩的顺序依次输入，用空格隔开：\n");
	for (int i = 1; i <= n; i++)
	{
		scanf("%s", a[i].name);
		scanf("%s", a[i].num);
		scanf("%d%d%d%d", &a[i].age, &a[i].c1, &a[i].c2, &a[i].c3);
		a[i].ave = (a[i].c1 + a[i].c2 + a[i].c3) / 3;
		tot++;
	}
	printf("输入完毕!\n\n");
	return;
}

void del()
{
	printf("请问你要删除哪位同学的信息?\n");
	char s[50];
	scanf("%s", s);
	int sit = 0;
	for (int i = 1; i <= tot; i++)
	{
		if (strcmp(s, a[i].name) == 0)
		{
			sit = i;
			break;
		}
	}
	if (sit == 0)
	{
		printf("没有找到该生信息,请重新输入你要删除同学的姓名\n\n");
		del();
	}
	else
	{
		for (int i = sit + 1; i <= tot; i++)
			a[i - 1] = a[i];
		tot--;
		printf("该生信息已经成功删除\n\n");
	}
	return;
}

void ranks()
{
	printf("正在为现在的学生按照平均分排序中\n");
	sort(a + 1, a + 1 + tot, cmp);
	printf("现在学生的排名顺序是:\n");
	printf("排名          姓名          学号                    年龄          平均成绩          \n");
	for (int i = 1; i <= tot; i++)
		printf("%12d%12s%22s%12d%14d\n", i, a[i].name, a[i].num, a[i].age, a[i].ave);
	printf("排名输出完毕\n\n");
	return;
}

void cal()
{
	int count[6] = { 0 };
	for (int i = 1; i <= tot; i++)
	{
		if (a[i].ave >= 0 && a[i].ave <= 59)
			count[1]++;
		else if (a[i].ave >= 60 && a[i].ave <= 69)
			count[2]++;
		else if (a[i].ave >= 70 && a[i].ave <= 79)
			count[3]++;
		else if (a[i].ave >= 80 && a[i].ave <= 89)
			count[4]++;
		else if (a[i].ave >= 90 && a[i].ave <= 100)
			count[5]++;
	}
	printf("平均分为0~59的人数为:%d\n", count[1]);
	printf("平均分为60~69的人数为:%d\n", count[2]);
	printf("平均分为70~79的人数为:%d\n", count[3]);
	printf("平均分为80~89的人数为:%d\n", count[4]);
	printf("平均分为90~100的人数为:%d\n", count[5]);

	printf("成绩统计输出完毕\n\n");

	return;
}

int main()
{
	while (1)
	{
		printf("请输入你需要做的操作:\n1.添加学生信息\n2.删除学生信息\n3.按照平均分排序\n4.输出平均分分段的统计\n5.退出程序\n");
		int op;
		scanf("%d", &op);
		if (op == 1) add();
		else if (op == 2) del();
		else if (op == 3) ranks();
		else if (op == 4) cal();
		else if (op == 5)
		{
			printf("程序即将退出\n\n");
			return 0;
		}
		else
		{
			printf("你的输入有误呢!请重新输入!\n\n");
			continue;
		}
	}
	return 0;
}
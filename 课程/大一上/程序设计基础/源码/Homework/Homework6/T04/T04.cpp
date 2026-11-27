#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <string.h>
#include <windows.h>

struct STUDENT {
	char name[233];
	int snum;
	int s1, s2, s3;
	int ave, sum;
}a[55];
int count = 0;


void show()
{
	printf("这是现在的学生信息！\n");
	printf("序号\t\t学生姓名\t\t学号\t\t成绩1\t\t成绩2\t\t成绩3\t\t平均成绩\t\t总成绩\n");
	for (int i = 0; i < count; i++)
		printf("%d\t\t%s\t\t%d\t\t%d\t\t%d\t\t%d\t\t%d\t\t%d\n", i+1, a[i].name, a[i].snum, a[i].s1, a[i].s2, a[i].s3, a[i].ave, a[i].sum);
	printf("输出完毕\n\n");
}


void add()
{
	printf("请按照包括学生姓名、学号和三门课程成绩的顺序输入\n");
	scanf("%s", a[count].name);
	scanf("%d", &a[count].snum);
	scanf("%d%d%d", &a[count].s1,&a[count].s2,&a[count].s3);
	a[count].sum = a[count].s1 + a[count].s2 + a[count].s3;
	a[count].ave = a[count].sum / 3;
	count++;
	printf("添加成功\n\n");
}

void del()
{
	show();
	printf("请输入你要删除学生信息的序号\n");
	int nu;
	scanf("%d", &nu);
	for (int i = nu; i < count; i++)
		a[i-1] = a[i];
	count--;
	show();
	printf("删除成功!\n\n");
}

void find()
{
	printf("请输入你要查询的学生姓名:\n");
	char s[233];
	scanf("%s", s);
	int sit = -1;
	for (int i = 0; i < count; i++)
	{
		if (strcmp(s, a[i].name) == 0)
		{
			sit = i;
			break;
		}
	}
	if (sit == -1)
	{
		printf("不存在该生信息，请重新操作\n");
		return;
	}
	printf("%s的信息为:\n", a[sit].name);
	printf("序号:%d\n学号:%d\n三门课的成绩:%d %d %d\n平均成绩:%d\n总成绩:%d\n\n",sit+1,a[sit].snum,a[sit].s1,a[sit].s2,a[sit].s3,a[sit].ave,a[sit].sum);

	printf("输出完毕！\n");
}

void name_sort()
{
	for (int i = 0; i < count; i++)
	{
		int sit = i;
		for (int j = i; j < count; j++)
		{
			if (strcmp(a[sit].name, a[j].name) > 0);
			sit = j;
		}
		if (sit != i)
		{
			STUDENT t;
			t = a[i];
			a[i] = a[sit];
			a[sit] = t;
		}
	}
	printf("排序完毕\n");
}

int main()
{
	while (1)
	{
		printf("1、 Display all information\n");
		printf("2、 Add a student\n");
		printf("3、 Delete a student\n");
		printf("4、 Search by name\n");
		printf("5、 Sort by name\n");
		printf("6、 Quit\n");

		int op;
		scanf("%d", &op);

		switch (op)
		{
			case 1:show(); break;
			case 2:add(); break;
			case 3:del(); break;
			case 4:find(); break;
			case 5:name_sort(); break;
			case 6:printf("程序结束!\n"); return 0;
		}
	}
		
	system("pause");
		
	return 0;
}
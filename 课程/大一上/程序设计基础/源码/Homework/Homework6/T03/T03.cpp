#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <windows.h>
#include <string.h>

struct STUDENT {
	char name[233];
	int age;
	int sex;//0为女性，1为男性
	int height;
	int weight;
};

void main()
{
	int n;
	printf("请问你要输入几个人的信息?\n");
	scanf("%d", &n);
	STUDENT* stu = (STUDENT*)malloc(n * sizeof(STUDENT));
	printf("请输入这%d个同学的信息:(按照姓名、年龄、性别0/1、身高cm、体重kg的顺序)\n", n);
	for (int i = 0; i < n; i++)
	{
		scanf("%s", stu[i].name);
		scanf("%d%d%d%d", &stu[i].age, &stu[i].sex, &stu[i].height, &stu[i].weight);
	}
	while (1)
	{
		char s[233];
		printf("请问你要查找谁的信息?\n");
		scanf("%s", s);
		int sit = -1;
		for (int i = 0; i < n; i++)
		{
			if (strcmp(s, stu[i].name) == 0)
			{
				sit = i;
				break;
			}
		}
		if (sit == -1) printf("不存在这个人的信息\n");
		else
		{
			printf("%s 的信息如下:\n", stu[sit].name);
			printf("年龄:%d\n性别(0为女，1为男):%d\n身高:%dcm\n体重:%dkg\n", stu[sit].age, stu[sit].sex, stu[sit].height, stu[sit].weight);
		}
		printf("要退出吗，退出输入1\n");
		int op;
		scanf("%d", &op);
		if (op == 1) break;
		else continue;
	}
	free(stu);
	system("pause");
}

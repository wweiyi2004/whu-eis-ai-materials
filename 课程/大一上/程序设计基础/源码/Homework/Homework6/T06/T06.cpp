#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <string.h>
#include <math.h>
#include <windows.h>

class STU {
private:
	char name[233];
	char num[233];
	int age;
	int s1, s2, s3;
	int ave;
public:
	void get_imformation()
	{
		printf("请输入学生的姓名、学号、年龄和三门课的成绩\n");
		scanf("%s", name);
		scanf("%s", num);
		scanf("%d%d%d%d", &age, &s1, &s2, &s3);
		ave = (s1 + s2 + s3) / 3;
	}
	void put_imformation()
	{
		printf("该学生的姓名、学号、年龄和三门课的成绩分别为:\n");
		printf("%s\n", name);
		printf("%s\n", num);
		printf("%d\n", age);
		printf("%d %d %d\n", s1, s2, s3);
	}
	void get_average()
	{
		printf("该学生的平均分为:%d\n", ave);
	}
};

int main()
{
	STU a;
	STU* p = &a;
	a.get_imformation();
	p->put_imformation();
	a.get_average();

	system("pause");
	return 0;
}
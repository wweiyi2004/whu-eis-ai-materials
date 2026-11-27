#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <windows.h>

struct timm {
	int hour, minute, second;
}a,b,c;

void main()
{
	printf("请输入第一个时间:(请按照时分秒的顺序输入，中间用空格隔开)\n");
	scanf("%d%d%d", &a.hour, &a.minute, &a.second);
	printf("请输入第二个时间:(请按照时分秒的顺序输入，中间用空格隔开)\n");
	scanf("%d%d%d", &b.hour, &b.minute, &b.second);

	c.hour = a.hour + b.hour;
	c.minute = a.minute + b.minute;
	c.second = a.second + b.second;
	c.minute += (c.second / 60);
	c.second %= 60;
	c.hour += (c.minute / 60);
	c.minute %= 60;

	printf("加起来的时分秒分别为:\n%d %d %d", c.hour, c.minute, c.second);

	system("pause");
}

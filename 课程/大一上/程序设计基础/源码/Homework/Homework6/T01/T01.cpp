#include <stdio.h>
#include <string.h>
#include <windows.h>

int b;
int fun()
{
	static int a = 0;
	a++;
	b++;
	return a;
}

void main()
{
	fun();
	fun();
	printf("函数的调用次数用静态变量统计为：%d\n", fun());
	printf("函数的调用次数用全局变量统计为：%d\n", b);
	system("pause");

}
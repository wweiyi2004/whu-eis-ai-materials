#include <stdio.h>
#include <windows.h>
#include <math.h>

void main()
{
	double a=1, b=2;
	double* pa=&a, * pb=&b;
	//printf("%d\n", pa + pb);  加上这句之后无法运行，因为指针无法相加
	printf("%d\n", pa - pb);//两个变量首地址的差
	printf("%d,%d\n", pa + 1, pb - 1);//地址可以加上一个整数或者减去一个整数
	system("pause");
}
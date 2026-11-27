#include <stdio.h>
#include <windows.h>
#include <math.h>
#include <limits.h>

void main()
{
	printf("abc\b\b\bdef");//\b是退格，把def向前移动了三列，所以把abc覆盖了
	printf("\n");
	printf("abc\rdef");//\r是回车，abc输出之后def移动到了本行的开头，把abc覆盖掉了
	printf("\n");
	printf("abc\ndef");//把def放在了abc的下一行
	printf("\n");
	printf("abc\tdef");//水平制表符，移动了表格的长度（与设定有关）
	printf("\n");
	printf("He said:\"I don't know.\"");//用\"来表示"
	printf("\n");
	printf("\141 \142 \143");//a的ascll为97，转成八进制就是141
	printf("\n");
	printf("\x61 \x62 \x63");//a的ascll为97，转成十六进制就是61
	system("pause");
}
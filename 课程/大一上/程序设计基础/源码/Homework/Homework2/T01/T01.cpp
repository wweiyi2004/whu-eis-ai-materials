#include <stdio.h>
#include <math.h>
#include <string>
#include <windows.h>
#include <limits.h>

void main()
{
	int Int;
	short int Sint;
	unsigned int Uint;
	unsigned short int Usint;
	long long Ll;
	unsigned long long ULl;
	char Char;
	unsigned Uchar;
	float Flt;
	double Dbl;
	printf("int占的字节数为%d,边界最小%d,最大%d\n", sizeof(Int), INT_MIN, INT_MAX);
	printf("short int占的字节数为%d,边界最小%d,最大%d\n", sizeof(Sint), SHRT_MIN, SHRT_MAX);
	printf("unsigned int占的字节数为%d,边界最小%d,最大%u\n", sizeof(Uint), 0, UINT_MAX);
	printf("unsigned short int占的字节数为%d,边界最小%d,最大%d\n", sizeof(Usint), 0, USHRT_MAX);
	printf("long long占的字节数为%d,边界最小%lld,最大%lld\n", sizeof(Ll), LLONG_MIN, LLONG_MAX);
	printf("unsigned long long占的字节数为%d,边界最小%llu,最大%llu\n", sizeof(ULl), 0, ULLONG_MAX);
	printf("char占的字节数为%d,边界最小%d,最大%d\n", sizeof(Char), CHAR_MIN, CHAR_MIN);
	printf("unsigned char占的字节数为%d,边界最小%d,最大%d\n", sizeof(Uchar), 0, UCHAR_MAX);
	printf("float占的字节数为%d,边界最小%f,最大%f\n", sizeof(Flt), FLT_MIN, FLT_MAX);
	printf("double占的字节数为%d,边界最小%lf,最大%lf\n", sizeof(Dbl), DBL_MIN, DBL_MAX);
	system("pause");


}
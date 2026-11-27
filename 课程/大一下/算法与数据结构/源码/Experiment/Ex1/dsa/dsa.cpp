// dsa.cpp : 定义静态库的函数。
//

#include "pch.h"
#include "framework.h"
#include <cstdlib>
#include <ctime>
using namespace std;

// TODO: 这是一个库函数示例

void fndsa()
{
}



void dsaUtils(int a[],int length,int minn,int maxn)
{
	srand(0);
	for (int i = 0; i < length; i++)
	{
		a[i] = rand() % (maxn - minn + 1) + minn;
	}
}

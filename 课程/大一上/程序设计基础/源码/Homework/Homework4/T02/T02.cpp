#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <windows.h>
#include <stdlib.h>
#include <mmsystem.h>
#include <time.h>
#pragma comment(lib, "winmm.lib")
#define size 20000

void popsort(int *pb,int *pe)
{
	int t, count = 0;
	int i, j;
	for (i = 1; pb + i < pe; i++)
	{
		for (j = 0; j < size - i; j++)
		{
			if (*(pb + j) > *(pb + j + 1))
			{
				t = *(pb + j);
				*(pb + j) = *(pb + j + 1);
				*(pb + j + 1) = t;
				count++;
			}
		}
		if (count == 0) return;
	}
	return;
}

int main()
{
	
	int a[size];
	int i;
	srand(time(0));
	for (int i = 0; i < size; i++)
		a[i] = rand() % 10000;

	DWORD btime = timeGetTime();
	popsort(a, a + size);
	DWORD etime = timeGetTime();

	printf("处理时长:%f\n", (etime - btime) / 1000.0);

	printf("随机数据排序之后的结果为:\n");

	for (int i = 0; i < size;i++)
		printf("%d ", a[i]);
	printf("\n");

	

	
	system("pause");

	return 0;
}

//debug模式：0.791000s
//release模式：0.426000s
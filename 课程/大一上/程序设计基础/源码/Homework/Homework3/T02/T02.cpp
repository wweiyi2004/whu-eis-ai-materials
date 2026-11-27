#include <stdio.h>
#include <stdlib.h>
#include <math.h>
#include <windows.h>
void main()
{
	float a[50], mx = -0.1, mi = 100.1;
	int smx,smi,i;
	srand(0);
	for (i = 0; i < 50; i++)
		a[i] = (rand() % 1000) / 10.0f;
	for (i = 0; i < 50; i++)
	{
		if (a[i] > mx)
		{
			mx=a[i];
			smx=i;
		}
		if (a[i] < mi)
		{
			mi=a[i];
			smi=i;
		}
	}
	printf("该数组中的最大值为%f,它的下标为%d\n", mx, smx);
	printf("该数组中的最小值为%f,它的下标为%d\n", mi, smi);

	system("pause");

}
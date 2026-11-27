#include <stdio.h>
#include <stdlib.h>
#include <windows.h>
void main()
{
	int a[100], b1[100],b2[100],b3[100];
	int i0=0, i1=0, i2=0, i3=0;
	srand(0);
	for (i0 = 0; i0 < 100; i0++)
		a[i0] = rand() % 201 - 100;
	while (i1 < 100)
	{
		b1[i1] = a[i1];
		i1++;
	}

	do
	{
		b2[i2] = a[i2];
		i2++;
	} while (i2 < 100);

	for (i3 = 0; i3 < 100; i3++)
		b3[i3] = a[i3];



	system("pause");
}
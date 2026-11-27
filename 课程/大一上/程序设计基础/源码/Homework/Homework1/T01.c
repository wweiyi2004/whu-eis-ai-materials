#include <stdio.h>
#include <math.h>
#include <stdlib.h>

const double Pi=acos(-1);
void main()
{
	double r,c,s;
	
	scanf("%lf",&r);
	
	c=r*2*Pi;
	s=r*r*Pi;
	
	printf("%lf\n%lf\n",c,s);
	system("pause");
	
}

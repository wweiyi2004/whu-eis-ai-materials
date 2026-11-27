#include <stdio.h>
#include <math.h>
#include <stdlib.h>


void main()
{
	double Pi;
	double x;
	
	scanf("%lf",&x);
	Pi=2*(asin(sqrt(1-x*x))+fabs(asin(x)));
	printf("%lf\n",Pi);
	
	system("pause");
}

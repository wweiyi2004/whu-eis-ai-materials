#include <stdio.h>
#include <math.h>
#include <stdlib.h>

void main()
{
	double x,y,z;
	double A=3.0,B=5.0,C=6.0,D=-8;
	double up,down;
	
	scanf("%lf%lf%lf",&x,&y,&z);
	
	up=fabs(A*x+B*y+C*z+D);
	down=sqrt(A*A+B*B+C*C);
	
	double ans=up/down;
	
	printf("%lf\n",ans);
	system("pause");
	 
}

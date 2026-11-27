#include <stdio.h>
#include <math.h>
#include <stdlib.h>

void main()
{
	double ax=1.0,ay=2.0,az=3.0;
	double bx=3.0,by=6.0,bz=4.0;
	
	double moa=sqrt(ax*ax+ay*ay+az*az);
	double mob=sqrt(bx*bx+by*by+bz*bz);
	
	double ans=fabs(ax*bx+ay*by+az*bz)/(moa*mob);
	double sol=acos(ans);
	
	printf("%lf\n",sol);
	system("pause");
	
}

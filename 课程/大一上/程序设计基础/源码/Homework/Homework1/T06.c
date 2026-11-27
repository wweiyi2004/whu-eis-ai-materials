#include <stdio.h>
#include <math.h>
#include <stdlib.h>
const double Pi=acos(-1);
void main()
{
	double r,h;
	double cc,cs,qs,qv,zs,zv;
		
	scanf("%lf%lf",&r,&h);
	
	cc=2*Pi*r;
	cs=Pi*r*r;
	qs=4.0*Pi*r*r;
	qv=(4.0/3.0)*Pi*r*r*r;
	zs=2.0*cs+cc*h;
	zv=cs*h;
	
	printf("%lf  %lf  %lf  %lf  %lf  %lf\n",cc,cs,qs,qs,qv,zs,zv);
	system("pause");
	
}

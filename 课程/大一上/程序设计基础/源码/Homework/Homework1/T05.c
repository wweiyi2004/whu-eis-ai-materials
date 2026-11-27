#include <stdio.h>
#include <math.h>
#include <stdlib.h>
const double Pi=acos(-1);
void main()
{
	double r,R,h;
	double V,S; 
	double s1,s2,qaq;
	scanf("%lf%lf%lf",&r,&R,&h);
	
	s1=Pi*r*r;
	s2=Pi*R*R;
	qaq=sqrt((R-r)*(R-r)+h*h);
	
	V=(double)(1.0/3.0)*h*(s1+s2+sqrt(s1*s2));
	S=s1+s2+(r+R)*qaq/2.0;
	
	printf("%lf\n%lf\n",V,S);
	system("pause");
}

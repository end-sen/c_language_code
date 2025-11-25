#include<stdio.h>
int main()
{
	double a,b,c;
	double d,r1,r2;
	scanf("%lf%lf%lf",&a,&b,&c);
	d=b*b-4*a*c;
	if(d==0)
	{
		printf("roots are equal\n");
		r1=-b/(2*a);
		r2=-b/(2*a);
	}
	else if(d>=0)
	{
		printf("roots are real");
	}
	else
	{
		printf("roots are imaginery");
		r1=-b+-sqrt(d)/2*a;
		r2=-b+-sqrt(d)/2*a;
	}
	return 0;
	
}

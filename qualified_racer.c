#include<stdio.h>
int main()
{
	int r1,r2,r3;
	float avg;
	scanf("%d%d%d",&r1,&r2,&r3);
	avg=(r1+r2+r3)/3;
	if(r1>avg)
	{
		printf("%d",r1);
	}
	if(r2>avg)
	{
		printf("%d",r2);
	}
	if(r3>avg)
	{
		printf("%d",r3);
	}
	return 0;
}

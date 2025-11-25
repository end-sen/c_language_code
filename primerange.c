#include<stdio.h>
int findfactors(int);
int main()
{
	int x,i;
	scanf("%d",&x);
	for(i=1;i<=x;i++)
	{
		int fact_count=findfactors(i);
		if(fact_count==2)
		{
			printf("%d  ",i);
		}
	}
	return 0;
}
int findfactors(int m)
{
	int count=2,i;
	for(i=2;i<=m/2;i++)
	{
		if(m%i==0)
		{
			count++;
		}
	}
	return count;
}

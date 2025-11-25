#include<stdio.h>
int main()
{
	int n,sum;
	scanf("%d",&n);
	int i;
	for(i=1;i<=n;i++)
	{
		sum=sum+(i*i);
	}
	printf("sum=%d",sum);
	return 0;
	
}

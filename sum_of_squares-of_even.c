#include<stdio.h>
int main()
{
	int n,i,sum=0;
	scanf("%d",&n);
	for(i=2;i<=n;i=i+2)
	{
		sum=sum+i*i;
	}
	printf("Sum of the squares of %d is:%d",n,sum);
	return 0;
	
}

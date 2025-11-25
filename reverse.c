#include<stdio.h>
int main()
{
	int i,n,pro;
	scanf("%d",&n);
	for(i=n;i>=1;i--)
	{
		pro=pro*i;
	}
	printf("Factorial of %d is %d",n,pro);
	return 0;
}

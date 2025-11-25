#include<stdio.h>
int main()
{
	int i=1,n,pro;
	scanf("%d",&n);
	while(i<=10)
	{
		pro=i*n;
		printf(" %d X %d= %d\n ",n,i,pro);
		i++;
	}
	printf("Task completed");
	return 0;
}

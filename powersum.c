#include<stdio.h>
#include<math.h>
int main()
{
	int n,x,i;
	double sum=1;
	scanf("%d%d",&x,&n);
	for(i=1;i<=n;i++)
	{
		sum=sum+pow(x,i);
	}
	printf("%lf",sum);
	return 0;
}

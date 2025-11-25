#include<stdio.h>
int reverse(int);
int reverse(int n);
{
    int n,sum=0,rem;
	
	while(n>0)
	{
		int rem=n%10;
		sum=sum*10+rem;
		n=n/10;
	}
	return reverse(n);
}

int main()
{
	int reverse(n);
	int rev=reverse(n);
	scanf("%d",&n);
	printf("%d",sum);
	return 0;
}

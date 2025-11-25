#include<stdio.h>
int main()
{
	int n,sum,rem;
	scanf("%d",&n);
 	while(n>0)
	{
		int rem=n%10;
		sum=sum*10+rem;
		n=n/10;
	}
 	if(n==rem)
 	{
 		printf("PALINDROME");
	 }
	 else
	 {
	 	printf("NOT A PALINDROME");
	 }
	 return 0;
}
 

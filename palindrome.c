#include<stdio.h>
int reverse(int);
int reverse(int n)
{
	int sum=0,rem;
	while(n>0)
	{
		int rem=n%10;
		sum=sum*10+rem;
		n=n/10;
	}
	return sum;
 } 
 int main()
 { int n;
 	scanf("%d",&n);
 	int rev=reverse(n);
 	if(n==rev)
 	{
 		printf("PALINDROME");
	 }
	 else
	 {
	 	printf("NOT A PALINDROME");
	 }
	 return 0;
 }

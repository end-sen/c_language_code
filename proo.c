#include<stdio.h>
int main()
{
	int x,pro=1,digit;
	scanf("%d",&x);
	while(x>0)
	{
		digit=x%10;
		pro=pro*digit;
		x=x/10;
		
	}
	printf("pro of digits:\n",pro);
	return 0;
}

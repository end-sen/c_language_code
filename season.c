#include<stdio.h>
int main()
{
	int a;
	scanf("%d",&a);
	if( a >= 3 && a <= 5  )  
	{
		printf("summer");
	}
	else if(a>=6&& a<=9)
	{
		printf("rainy");
	}
	else if(a<=10 && a<=12)
	{
		printf("winter");
	}
	else
	{
		printf("enter valid number");
	}
	return 0;
}

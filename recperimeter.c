#include<stdio.h>
int main()
{
	int l,b;
	float cost,totalcost;
	printf("l,b,cost");
	scanf("%d %d %f",&l,&b,&cost);
	int perimeter=2*(l+b);
	totalcost=perimeter*cost;
	printf("total cost is %.2f",totalcost);
	return 0;
}

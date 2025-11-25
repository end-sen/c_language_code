#include<stdio.h>
int main()
{
	float x1,y1,x2,y2,slope;
	printf("enter coordinates of first point (x1,y1)\n");
	scanf("%f%f",&x1,&y1);
	printf("enter coordinates of second point (x2,y2)\n");
	scanf("%f%f",&x2,&y2);
	slope=(y2-y1)/(x2-x1);
	printf("the slope of the line passing through the points (%.2f,%.2f) and (%.2f,%.2f) is %.2f\n",x1,y1,x2,y2,slope);
	return 0;
}

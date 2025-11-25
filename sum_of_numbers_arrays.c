#include<stdio.h>
int main()
{
	int size,i,sum=0;
	printf("Enter no of elements\n");
	scanf("%d",&size);
	int arr[size];
	printf("Enter numbers");
	for(i=0;i<size;i++)
	{
		scanf("%d",&arr[i]);
	}
	for(i=0;i<size;i++)
	{
		if(arr[i]%2==0)
		{
			sum=sum+arr[i];
		
		}	
	}
	printf("sum of elements of an array is:%d",sum);
	return 0;
}

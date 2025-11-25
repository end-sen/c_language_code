#include<stdio.h>
int main()
{
	int i,n,temp;
	printf("enter number of elements\n");
	scanf("%d",&n);
	int arr[n];
	printf("Enter array elements");
	for(i=0;i<n;i++)
	{
		scanf("%d",&arr[i]);
	}
	printf("array elements before circular rotation\n");
	for(i=0;i<n;i++)
	{
		printf("%d ",arr[i]);
	}
	printf("\n");
	temp=arr[0];
	for(i=0;i<n-1;i++)
	{
		arr[i]=arr[i+1];    
	}
	arr[n-1]=temp;
	printf("array elements after circular rotations\n");
	for(i=0;i<n;i++)
	
		printf("%d ",arr[i]);
	
	return 0;
}

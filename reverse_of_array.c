/*#include<stdio.h>
int main()
{
	int i,n,temp;
	scanf("%d",&n);          //size of array
	int arr[i];
	for(i=0;i<n;i++)
	{
		scanf("%d",&arr[i]);
	}
	printf("before applying reverse operation");
	for(i=0;i<n;i++)
	{
		printf("%d \n",arr[i]);
	}
	for(i=0;i<n/2;i++)
	{
		temp=arr[i];
		arr[i]=arr[n-i-1];
		arr[n-i-1]=temp;
	}
	printf("After applying reverse operation\n");
	for(i=0;i<n;i++)
	{
		printf("%d ",arr[i]);
	}
	return 0;
	
}*/

#include<stdio.h>
int main()
{
	int rows,cols,i,j,sum=0;
	scanf("%d%d",&rows,&cols);
	int arr[rows][cols];
	printf("Enter %d elements\n",rows*cols);
	for(i=0;i<rows;i++)
	{
		for(j=0;j<cols;j++)
		{
			scanf("%d",&arr[i][j]);
		}
	}
	for(i=0;i<rows;i++)
	{
		for(j=0;j<cols;j++)
		{
			printf("%d ",arr[i][j]);
			if(i==j)
				sum=sum+arr[i][j];
		}
		printf("\n");
	}
	printf("Sum of all the diagonal elements of the 2D array is: %d\n",sum);
	return 0;
}





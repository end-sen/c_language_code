#include<stdio.h>
int main()
{
	int i=1,j,n;
	scanf("%d",&n);
	for(i=0;i<=n;i++)                  //row operation
	{
		for(j=0;j<i;j++)
		{
			
			printf("*",j);               //column operation
		}
	
	printf("\n");	
	}
	return 0;
}
/*#include <stdio.h>

int main() {
    int arr[2][2][2] = {
        {{1, 2}, {3, 4}},
        {{5, 6}, {7, 8}}
    };
    int i,j,k;
    printf("3D Array Elements:\n");
    for (i = 0; i < 2; i++) {
        for (j = 0; j < 2; j++) {
            for (k = 0; k < 2; k++) {
                printf("arr[%d][%d][%d] = %d\n", i, j, k, arr[i][j][k]);
            }
        }
    }

    return 0;
}*/


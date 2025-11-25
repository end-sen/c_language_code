#include <stdio.h>

int main() {
    int n,i,j;
    printf("Enter size of the array: ");
    scanf("%d", &n);
    int arr[n];

    printf("Enter %d integers: ", n);
    for ( i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }

    printf("Duplicate elements in the array are: \n");
    for (i = 0; i < n - 1; i++) {
        for ( j = i + 1; j < n; j++) {
            if (arr[i] == arr[j]) {
                printf("%d\n", arr[i]);
                break; // To avoid printing the same duplicate multiple times
            }
        }
    }

    return 0;
}


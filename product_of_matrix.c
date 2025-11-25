#include<stdio.h>

int main() {
    int rowsA, colsA, rowsB, colsB, i, j, k;

    // Input dimensions of Matrix-A
    printf("Enter the dimensions of Matrix-A (rows and columns): ");
    scanf("%d%d", &rowsA, &colsA);

    // Input dimensions of Matrix-B
    printf("Enter the dimensions of Matrix-B (rows and columns): ");
    scanf("%d%d", &rowsB, &colsB);

    // Check if multiplication is possible
    if (colsA != rowsB) {
        printf("Matrix multiplication is not possible. Columns of A must equal rows of B.\n");
        return -1;
    }

    // Declare matrices
    int M1[rowsA][colsA], M2[rowsB][colsB], M3[rowsA][colsB];

    // Input elements of Matrix-A
    printf("Enter the %d elements for Matrix-A:\n", rowsA * colsA);
    for (i = 0; i < rowsA; i++) {
        for (j = 0; j < colsA; j++) {
            scanf("%d", &M1[i][j]);
        }
    }

    // Input elements of Matrix-B
    printf("Enter the %d elements for Matrix-B:\n", rowsB * colsB);
    for (i = 0; i < rowsB; i++) {
        for (j = 0; j < colsB; j++) {
            scanf("%d", &M2[i][j]);
        }
    }

    // Initialize resultant matrix M3 to zero
    for (i = 0; i < rowsA; i++) {
        for (j = 0; j < colsB; j++) {
            M3[i][j] = 0;
        }
    }

    // Compute the product of M1 and M2 and store in M3
    for (i = 0; i < rowsA; i++) {
        for (j = 0; j < colsB; j++) {
            for (k = 0; k < colsA; k++) {
                M3[i][j] += M1[i][k] * M2[k][j];
            }
        }
    }

    // Print Matrix-A
    printf("Matrix-A:\n");
    for (i = 0; i < rowsA; i++) {
        for (j = 0; j < colsA; j++) {
            printf("%d ", M1[i][j]);
        }
        printf("\n");
    }

    // Print Matrix-B
    printf("Matrix-B:\n");
    for (i = 0; i < rowsB; i++) {
        for (j = 0; j < colsB; j++) {
            printf("%d ", M2[i][j]);
        }
        printf("\n");
    }

    // Print Resultant Matrix-C
    printf("Matrix-C (Product of Matrix-A and Matrix-B):\n");
    for (i = 0; i < rowsA; i++) {
        for (j = 0; j < colsB; j++) {
            printf("%d ", M3[i][j]);
        }
        printf("\n");
    }

    return 0;
}


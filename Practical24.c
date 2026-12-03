// Multiply two matrices (multi-dimensional arrays)


#include <stdio.h>

int main() {
    int r1, c1, r2, c2;
    printf("Enter rows and columns of matrix A: ");
    scanf("%d %d", &r1, &c1);
    printf("Enter rows and columns of matrix B: ");
    scanf("%d %d", &r2, &c2);

    if (c1 != r2) {
        printf("Multiplication not possible (columns of A must equal rows of B)\n");
        return 0;
    }
    int A[r1][c1], B[r2][c2], P[r1][c2];

    printf("Enter matrix A:\n");
    for (int i = 0; i < r1; i++)
        for (int j = 0; j < c1; j++)
            scanf("%d", &A[i][j]);
    printf("Enter matrix B:\n");
    for (int i = 0; i < r2; i++)
        for (int j = 0; j < c2; j++)
            scanf("%d", &B[i][j]);

    for (int i = 0; i < r1; i++)
        for (int j = 0; j < c2; j++) {
            P[i][j] = 0;
            for (int k = 0; k < c1; k++)
                P[i][j] += A[i][k] * B[k][j];
        }

    printf("Product matrix:\n");
    for (int i = 0; i < r1; i++) {
        for (int j = 0; j < c2; j++)
            printf("%d\t", P[i][j]);
        printf("\n");
    }
    return 0;
}

// Matrix Multiplication
// Problem Statement: Write a C program that reads two matrices A (R1 × C1) and B (R2 × C2) and prints their product A × B. Multiplication is possible only when C1 equals R2. If it is not possible, print "Multiplication not possible".
// Input Format: Line 1: two integers R1 and C1. Next R1 lines: C1 integers each (matrix A). Next line: two integers R2 and C2. Next R2 lines: C2 integers each (matrix B).
// Output Format: If C1 = R2, print the R1 × C2 product matrix, each row on a new line, elements separated by a single space. Otherwise print: Multiplication not possible
// Constraints: 1 ≤ R1, C1, R2, C2 ≤ 10; -100 ≤ element ≤ 100
// Sample Input:
// 2 2
// 1 2
// 3 4
// 2 2
// 5 6
// 7 8
// Sample Output:
// 19 22
// 43 50
Program:
#include <stdio.h>
 
int main()
{
    int R1, C1, R2, C2;
    int A[10][10], B[10][10], P[10][10];
 
    scanf("%d %d", &R1, &C1);
    for (int i = 0; i < R1; i++)
        for (int j = 0; j < C1; j++)
            scanf("%d", &A[i][j]);
 
    scanf("%d %d", &R2, &C2);
    for (int i = 0; i < R2; i++)
        for (int j = 0; j < C2; j++)
            scanf("%d", &B[i][j]);
 
    if (C1 != R2)
    {
        printf("Multiplication not possible\n");
        return 0;
    }
 
    for (int i = 0; i < R1; i++)
    {
        for (int j = 0; j < C2; j++)
        {
            P[i][j] = 0;
            for (int k = 0; k < C1; k++)
                P[i][j] += A[i][k] * B[k][j];
        }
    }
 
    for (int i = 0; i < R1; i++)
    {
        for (int j = 0; j < C2; j++)
        {
            if (j > 0)
                printf(" ");
            printf("%d", P[i][j]);
        }
        printf("\n");
    }
    return 0;
}
Output:
19 22
43 50

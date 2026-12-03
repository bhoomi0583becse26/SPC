//   Marks in an array (total, average, highest/lowest) and 2D matrix addition

// 
#include <stdio.h>

int main() {
    int n;
    printf("Enter number of students: ");
    scanf("%d", &n);
    float marks[n], total = 0, max, min;

    for (int i = 0; i < n; i++) {
        printf("Enter marks of student %d: ", i + 1);
        scanf("%f", &marks[i]);
    }
    max = min = marks[0];
    for (int i = 0; i < n; i++) {
        total += marks[i];
        if (marks[i] > max) max = marks[i];
        if (marks[i] < min) min = marks[i];
    }
    printf("Total = %.2f\nAverage = %.2f\nHighest = %.2f\nLowest = %.2f\n",
           total, total / n, max, min);

    
    int r, c;
    printf("\nEnter rows and columns of matrices: ");
    scanf("%d %d", &r, &c);
    int A[r][c], B[r][c], S[r][c];

    printf("Enter matrix A:\n");
    for (int i = 0; i < r; i++)
        for (int j = 0; j < c; j++)
            scanf("%d", &A[i][j]);
    printf("Enter matrix B:\n");
    for (int i = 0; i < r; i++)
        for (int j = 0; j < c; j++)
            scanf("%d", &B[i][j]);

    printf("Sum of matrices:\n");
    for (int i = 0; i < r; i++) {
        for (int j = 0; j < c; j++) {
            S[i][j] = A[i][j] + B[i][j];
            printf("%d\t", S[i][j]);
        }
        printf("\n");
    }
    return 0;
}



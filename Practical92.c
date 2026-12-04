// : Transpose of a Matrix
// Problem Statement: Write a C program that reads an R × C matrix and prints its transpose. The transpose has C rows and R columns, where the element at row i, column j of the original moves to row j, column i.
// Input Format: The first line contains two integers R and C. The next R lines each contain C space-separated integers.
// Output Format: Print the C × R transpose. Each row on a new line, elements separated by a single space.
// Constraints: 1 ≤ R, C ≤ 10; -1000 ≤ element ≤ 1000
// Sample Input:
// 2 3
// 1 2 3
// 4 5 6
// Sample Output:
// 1 4
// 2 5
// 3 6
Program:
#include <stdio.h>
 
int main()
{
    int R, C, a[10][10];
    scanf("%d %d", &R, &C);
 
    for (int i = 0; i < R; i++)
        for (int j = 0; j < C; j++)
            scanf("%d", &a[i][j]);
 
    for (int j = 0; j < C; j++)
    {
        for (int i = 0; i < R; i++)
        {
            if (i > 0)
                printf(" ");
            printf("%d", a[i][j]);
        }
        printf("\n");
    }
    return 0;
}
Output:
1 4
2 5
3 6

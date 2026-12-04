// Sum of Primary and Secondary Diagonals
// Problem Statement: Write a C program that reads a square matrix of size N × N and prints the sum of its primary diagonal (top-left to bottom-right) and the sum of its secondary diagonal (top-right to bottom-left).
// Input Format: The first line contains an integer N. The next N lines each contain N space-separated integers.
// Output Format: Print two lines: the primary diagonal sum on the first line and the secondary diagonal sum on the second line.
// Constraints: 1 ≤ N ≤ 10; -1000 ≤ element ≤ 1000
// Sample Input:
// 3
// 1 2 3
// 4 5 6
// 7 8 9
// Sample Output:
// 15
// 15
Program:
#include <stdio.h>
 
int main()
{
    int N, a[10][10];
    int primary = 0, secondary = 0;
    scanf("%d", &N);
 
    for (int i = 0; i < N; i++)
        for (int j = 0; j < N; j++)
            scanf("%d", &a[i][j]);
 
    for (int i = 0; i < N; i++)
    {
        primary += a[i][i];
        secondary += a[i][N - 1 - i];
    }
 
    printf("%d\n%d\n", primary, secondary);
    return 0;
}
Output:
15
15



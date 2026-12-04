// : Zigzag Number Triangle
// The natural numbers 1, 2, 3, ... are placed into a triangle of N rows. Row i holds exactly i numbers. Odd-numbered rows are printed in increasing order and even-numbered rows are printed in decreasing order.
// Given N, print the zigzag triangle, with no space after the last number of each line.
// Constraint: 1 ≤ N ≤ 20
// Sample Input:
// 4
// Sample Output:
// 1
// 3 2
// 4 5 6
// 10 9 8 7
Program:
#include <stdio.h>
 
int main() {
    int n, i, j, start, end;
 
    scanf("%d", &n);
 
    for (i = 1; i <= n; i++) {
        start = i * (i - 1) / 2 + 1;  // first number of row i
        end = start + i - 1;          // last number of row i
 
        if (i % 2 == 1) {
            for (j = start; j <= end; j++) {
                printf("%d", j);
                if (j < end)
                    printf(" ");
            }
        } else {
            for (j = end; j >= start; j--) {
                printf("%d", j);
                if (j > start)
                    printf(" ");
            }
        }
        printf("\n");
    }
    return 0;
}

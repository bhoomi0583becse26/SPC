// Consecutive Sum Splits
// Some numbers can be written as a sum of two or more consecutive positive integers. For example, 9 = 4 + 5 and also 9 = 2 + 3 + 4.
// Given an integer N, print every way of writing N as a sum of two or more consecutive positive integers, and then print the total number of ways. Print the ways in increasing order of their first number. If there is no way, print only 0.
// Constraint: 1 ≤ N ≤ 1000
// Sample Input:
// 15
// Sample Output:
// 1 2 3 4 5
// 4 5 6
// 7 8
// 3
Program:
#include <stdio.h>
 
int main() {
    int n, s, j, k, sum, count = 0;
 
    scanf("%d", &n);
 
    for (s = 1; s <= n / 2; s++) {
        sum = 0;
        for (j = s; sum < n; j++)
            sum += j;
 
        if (sum == n) {
            for (k = s; k < j; k++) {
                printf("%d", k);
                if (k < j - 1)
                    printf(" ");
            }
            printf("\n");
            count++;
        }
    }
 
    printf("%d\n", count);
    return 0;
}

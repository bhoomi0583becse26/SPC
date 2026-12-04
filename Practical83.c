// Pythagorean Triplet Counter
// Three positive integers (a, b, c) form a Pythagorean triplet if a < b < c and a² + b² = c². Given an integer N, count how many Pythagorean triplets exist in which all three numbers are less than or equal to N. Each triplet is counted only once.
// Constraint: 1 ≤ N ≤ 300
// Sample Input:
// 10
// Sample Output:
// 2
Program:
#include <stdio.h>
 
int main() {
    int n, a, b, c, count = 0;
 
    scanf("%d", &n);
 
    for (a = 1; a <= n; a++) {
        for (b = a + 1; b <= n; b++) {
            for (c = b + 1; c <= n; c++) {
                if (a * a + b * b == c * c)
                    count++;
            }
        }
    }
 
    printf("%d\n", count);
    return 0;
}

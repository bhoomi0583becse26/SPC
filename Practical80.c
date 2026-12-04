// Happy Numbers in a Range
// Take a positive integer and replace it with the sum of the squares of its digits. Keep repeating this step. If the number eventually becomes 1, the original number is called a happy number. A number that is not happy always reaches 4 at some point and then repeats forever.
// Given two integers L and R, print all happy numbers from L to R (both included), in increasing order, separated by a single space. If there is no happy number in the range, print -1.
// Constraint: 1 ≤ L ≤ R ≤ 10000
// Sample Input:
// 10 30
// Sample Output:
// 10 13 19 23 28
Program:
#include <stdio.h>
 
int isHappy(int n) {
    int sum, d;
    while (n != 1 && n != 4) {
        sum = 0;
        while (n > 0) {
            d = n % 10;
            sum += d * d;
            n /= 10;
        }
        n = sum;
    }
    return n == 1;
}
 
int main() {
    int l, r, i, found = 0;
 
    scanf("%d %d", &l, &r);
 
    for (i = l; i <= r; i++) {
        if (isHappy(i)) {
            if (found)
                printf(" ");
            printf("%d", i);
            found = 1;
        }
    }
 
    if (!found)
        printf("-1");
    printf("\n");
    return 0;
}

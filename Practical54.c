// FizzBuzz Using else-if Ladder bookmark_border
// Read an integer N. For every number i from 1 to N, use an else-if ladder to print:

// - FizzBuzz if i is divisible by both 3 and 5

// - Fizz if i is divisible by 3 only

// - Buzz if i is divisible by 5 only

// - the number itself otherwise

// (Hint: the order of conditions in the ladder matters.)

 

// Input Format:

// A single integer N.

 

// Output Format:

// Print N lines, one for each number from 1 to N.

 

// Constraints:

// 1 <= N <= 100

 

// Sample Input:

// 15

 

// Sample Output:

// 1

// 2

// Fizz

// 4

// Buzz

// Fizz

// 7

// 8

// Fizz
#include <stdio.h>

int main() {
    int N;
    scanf("%d", &N);

    for (int i = 1; i <= N; i++) {
        if (i % 3 == 0 && i % 5 == 0)
            printf("FizzBuzz\n");
        else if (i % 3 == 0)
            printf("Fizz\n");
        else if (i % 5 == 0)
            printf("Buzz\n");
        else
            printf("%d\n", i);
    }
    return 0;
}

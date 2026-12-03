 // Armstrong number (for loop)


#include <stdio.h>

int main() {
    int n, temp, digits = 0, rem;
    int sum = 0;
    printf("Enter a number: ");
    scanf("%d", &n);

    for (temp = n; temp != 0; temp /= 10)
        digits++;

    for (temp = n; temp != 0; temp /= 10) {
        rem = temp % 10;
        int p = 1;
        for (int i = 0; i < digits; i++)
            p *= rem;
        sum += p;
    }

    if (sum == n)
        printf("%d is an Armstrong number\n", n);
    else
        printf("%d is not an Armstrong number\n", n);
    return 0;
}

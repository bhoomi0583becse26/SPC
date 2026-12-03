 // Prime numbers between intervals using a function


#include <stdio.h>

int isPrime(int n) {
    if (n < 2) return 0;
    for (int i = 2; i * i <= n; i++)
        if (n % i == 0) return 0;
    return 1;
}

void displayPrimes(int low, int high) {
    for (int i = low; i <= high; i++)
        if (isPrime(i))
            printf("%d ", i);
    printf("\n");
}

int main() {
    int low, high;
    printf("Enter lower and upper limit: ");
    scanf("%d %d", &low, &high);
    printf("Prime numbers between %d and %d: ", low, high);
    displayPrimes(low, high);
    return 0;
}

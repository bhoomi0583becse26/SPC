// Fibonacci, even sum, break/continue/goto

// ### (a) First 10 Fibonacci numbers


#include <stdio.h>

int main() {
    int a = 0, b = 1, next;
    for (int i = 1; i <= 10; i++) {
        printf("%d ", a);
        next = a + b;
        a = b;
        b = next;
    }
    printf("\n");
    return 0;
}
// ### (b) Sum of even numbers till N


#include <stdio.h>

int main() {
    int n, sum = 0;
    printf("Enter N: ");
    scanf("%d", &n);
    for (int i = 2; i <= n; i += 2)
        sum += i;
    printf("Sum of even numbers up to %d = %d\n", n, sum);
    return 0;
}


// ### (c) break / continue / goto


#include <stdio.h>

int main() {
    printf("continue (skip 5): ");
    for (int i = 1; i <= 10; i++) {
        if (i == 5) continue;
        printf("%d ", i);
    }

    printf("\nbreak (stop at 7): ");
    for (int i = 1; i <= 10; i++) {
        if (i == 7) break;
        printf("%d ", i);
    }

    printf("\ngoto: ");
    int i = 1;
loop:
    if (i <= 5) {
        printf("%d ", i);
        i++;
        goto loop;
    }
    printf("\n");
    return 0;
}

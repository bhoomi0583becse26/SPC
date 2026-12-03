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

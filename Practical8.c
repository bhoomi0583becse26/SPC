/*Ternary operator (max of three) and type casting*/


#include <stdio.h>

int main() {
    int a, b, c;
    printf("Enter three numbers: ");
    scanf("%d %d %d", &a, &b, &c);

    int max = (a > b) ? ((a > c) ? a : c) : ((b > c) ? b : c);
    printf("Maximum = %d\n", max);

    /* Type casting */
    int x = 7, y = 2;
    float f = 3.99f;
    char ch = 'A';
    printf("int/int          = %d\n", x / y);
    printf("(float)x/y       = %.2f\n", (float)x / y);
    printf("(int)3.99        = %d\n", (int)f);
    printf("(int)'A'         = %d\n", (int)ch);
    printf("(char)(ch + 2)   = %c\n", (char)(ch + 2));
    return 0;

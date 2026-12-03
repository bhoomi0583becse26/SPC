/*Arithmetic, relational, logical, assignment, inc/dec, bitwise operators*/


#include <stdio.h>

int main() {
    int a = 12, b = 5;

    printf("--- Arithmetic ---\n");
    printf("%d + %d = %d\n%d - %d = %d\n%d * %d = %d\n%d / %d = %d\n%d %% %d = %d\n",
           a, b, a + b, a, b, a - b, a, b, a * b, a, b, a / b, a, b, a % b);

    printf("--- Relational ---\n");
    printf("a==b:%d a!=b:%d a>b:%d a<b:%d a>=b:%d a<=b:%d\n",
           a == b, a != b, a > b, a < b, a >= b, a <= b);

    printf("--- Logical ---\n");
    printf("(a>5 && b>5):%d (a>5 || b>5):%d !(a>5):%d\n",
           (a > 5 && b > 5), (a > 5 || b > 5), !(a > 5));

    printf("--- Assignment ---\n");
    int x = 10;
    x += 5;  printf("x += 5  -> %d\n", x);
    x -= 3;  printf("x -= 3  -> %d\n", x);
    x *= 2;  printf("x *= 2  -> %d\n", x);
    x /= 4;  printf("x /= 4  -> %d\n", x);
    x %= 4;  printf("x %%= 4  -> %d\n", x);

    printf("--- Increment / Decrement ---\n");
    int p = 5;
    printf("p++ = %d, ", p++);
    printf("now p = %d, ", p);
    printf("++p = %d, ", ++p);
    printf("p-- = %d, ", p--);
    printf("--p = %d\n", --p);

    printf("--- Bitwise ---\n");
    printf("a&b=%d a|b=%d a^b=%d ~a=%d a<<1=%d a>>1=%d\n",
           a & b, a | b, a ^ b, ~a, a << 1, a >> 1);
    return 0;
}

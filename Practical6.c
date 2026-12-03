/*Data types, modifiers, sizeof, arithmetic*/


#include <stdio.h>

int main() {
    char c = 'x';
    short s = 100;
    int i = 100000;
    long l = 1234567890L;
    long long ll = 123456789012345LL;
    unsigned int u = 4000000000U;
    float f = 3.14f;
    double d = 3.14159265358979;
    long double ld = 3.14159265358979L;

    printf("char: %zu, short: %zu, int: %zu, long: %zu, long long: %zu\n",
           sizeof(c), sizeof(s), sizeof(i), sizeof(l), sizeof(ll));
    printf("unsigned int: %zu, float: %zu, double: %zu, long double: %zu\n",
           sizeof(u), sizeof(f), sizeof(d), sizeof(ld));

    int a = 17, b = 5;
    printf("a+b=%d a-b=%d a*b=%d a/b=%d a%%b=%d\n", a + b, a - b, a * b, a / b, a % b);
    printf("float division: %.2f\n", (float)a / b);
    return 0;
}

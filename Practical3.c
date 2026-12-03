/* Macros and preprocessor directives*/


#include <stdio.h>
#define PI 3.14159
#define MAX 100
#define SQUARE(x) ((x) * (x))

int main() {
    float r = 5;
    /* Comments are removed by the preprocessor, so they have no effect on the output */
    printf("PI = %.5f, MAX = %d\n", PI, MAX);
    printf("Area of circle = %.2f\n", PI * SQUARE(r));
    printf("Square of 7 = %d\n", SQUARE(7));
    return 0;
}

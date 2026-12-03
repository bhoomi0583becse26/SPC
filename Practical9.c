/*Evaluate the given equations

(i) V = u + at  (ii) S = ut + ½at²  (iii) T = 2a + √b + 9c  (iv) H = √(b² + p²)*/


#include <stdio.h>
#include <math.h>

int main() {
    float u, a, t, b, c, p;
    printf("Enter u, a, t: ");
    scanf("%f %f %f", &u, &a, &t);
    printf("Enter b, c, p: ");
    scanf("%f %f %f", &b, &c, &p);

    float V = u + a * t;
    float S = u * t + 0.5f * a * t * t;
    float T = 2 * a + sqrt(b) + 9 * c;
    float H = sqrt(b * b + p * p);

    printf("V = %.2f\nS = %.2f\nT = %.2f\nH = %.2f\n", V, S, T, H);
    return 0;
}

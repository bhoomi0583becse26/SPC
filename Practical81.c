// The Lamp Corridor
// A corridor has N lamps numbered 1 to N, all OFF. N students walk through one after another. Student i presses the switch of every lamp whose number is a multiple of i. Pressing a switch turns an OFF lamp ON and an ON lamp OFF.
// After all N students have passed, print the numbers of all lamps that are ON (line 1) and the count of lamps that are ON (line 2). Solve it using loops only, without arrays.
// Constraint: 1 ≤ N ≤ 1000
// Sample Input:
// 10
// Sample Output:
// 1 4 9
// 3
Program:
#include <stdio.h>
 
int main() {
    int n, lamp, student, presses, count = 0;
 
    scanf("%d", &n);
 
    // a lamp is pressed once for every student whose number divides it
    for (lamp = 1; lamp <= n; lamp++) {
        presses = 0;
        for (student = 1; student <= n; student++) {
            if (lamp % student == 0)
                presses++;
        }
        if (presses % 2 == 1) {  // odd presses -> lamp is ON
            if (count > 0)
                printf(" ");
            printf("%d", lamp);
            count++;
        }
    }
 
    printf("\n%d\n", count);
    return 0;
}

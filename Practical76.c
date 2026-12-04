// Sum and Average of Array Elements
// Write a C program that reads N integers into an array and prints the sum of all elements and their average (with exactly 2 digits after the decimal point).
// Sample Input:
// 5
// 10 20 30 40 50
// Sample Output:
// 150
// 30.00
Program:
#include <stdio.h>
 
int main() {
    int n, i, sum = 0;
    int arr[100];
 
    scanf("%d", &n);
    for (i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
        sum += arr[i];
    }
 
    printf("%d\n", sum);
    printf("%.2f\n", (float)sum / n);
    return 0;
}

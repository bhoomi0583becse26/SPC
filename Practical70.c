// Left Rotate an Array by K Positions
// Write a C program that reads N integers into an array and an integer K, then prints the array after rotating it to the left by K positions. K may be larger than N.
// Sample Input:
// 5
// 1 2 3 4 5
// 2
// Sample Output:
// 3 4 5 1 2
Program:
#include <stdio.h>
 
int main() {
    int n, k, i;
    int arr[100];
 
    scanf("%d", &n);
    for (i = 0; i < n; i++)
        scanf("%d", &arr[i]);
    scanf("%d", &k);
 
    k = k % n;  // K may be larger than N
 
    for (i = 0; i < n; i++) {
        printf("%d", arr[(i + k) % n]);
        if (i < n - 1)
            printf(" ");
    }
    printf("\n");
    return 0;
}

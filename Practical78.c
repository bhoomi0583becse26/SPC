// Sort an Array Using Bubble Sort
// Write a C program that reads N integers into an array and sorts them in ascending order using the Bubble Sort algorithm. Compare neighbouring elements and swap them if they are in the wrong order; stop early if a pass makes no swaps.
// Sample Input:
// 5
// 64 34 25 12 22
// Sample Output:
// 12 22 25 34 64
Program:
#include <stdio.h>
 
int main() {
    int n, i, j, temp, swapped;
    int arr[1000];
 
    scanf("%d", &n);
    for (i = 0; i < n; i++)
        scanf("%d", &arr[i]);
 
    for (i = 0; i < n - 1; i++) {
        swapped = 0;
        for (j = 0; j < n - i - 1; j++) {
            if (arr[j] > arr[j + 1]) {
                temp = arr[j];
                arr[j] = arr[j + 1];
                arr[j + 1] = temp;
                swapped = 1;
            }
        }
        if (!swapped)  // stop early if no swaps in this pass
            break;
    }
 
    for (i = 0; i < n; i++) {
        printf("%d", arr[i]);
        if (i < n - 1)
            printf(" ");
    }
    printf("\n");
    return 0;
}

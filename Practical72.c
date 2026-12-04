// Remove Duplicates from a Sorted Array
// You are given a sorted array of N integers (non-decreasing order). Write a C program that removes the duplicate elements in the same array and prints the count of unique elements followed by the unique elements.
// Sample Input:
// 7
// 1 1 2 2 2 3 4
// Sample Output:
// 4
// 1 2 3 4
Program:
#include <stdio.h>
 
int main() {
    int n, i, k;
    int arr[100];
 
    scanf("%d", &n);
    for (i = 0; i < n; i++)
        scanf("%d", &arr[i]);
 
    k = 1;  // first element is always unique
    for (i = 1; i < n; i++) {
        if (arr[i] != arr[k - 1]) {
            arr[k] = arr[i];
            k++;
        }
    }
 
    printf("%d\n", k);
    for (i = 0; i < k; i++) {
        printf("%d", arr[i]);
        if (i < k - 1)
            printf(" ");
    }
    printf("\n");
    return 0;
}

// Second Largest Element
// Write a C program that reads N integers into an array and prints the second largest distinct element. If no such element exists (all elements are equal), print -1.
// Sample Input:
// 6
// 12 35 1 10 34 1
// Sample Output:
// 34
Program:
#include <stdio.h>
 
int main() {
    int n, i;
    int arr[100];
 
    scanf("%d", &n);
    for (i = 0; i < n; i++)
        scanf("%d", &arr[i]);
 
    int largest = arr[0];
    for (i = 1; i < n; i++)
        if (arr[i] > largest)
            largest = arr[i];
 
    int found = 0, second = 0;
    for (i = 0; i < n; i++) {
        if (arr[i] != largest && (!found || arr[i] > second)) {
            second = arr[i];
            found = 1;
        }
    }
 
    if (found)
        printf("%d\n", second);
    else
        printf("-1\n");
    return 0;
}

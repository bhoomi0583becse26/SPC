// : Reverse an Array In Place
// Write a C program that reads N integers into an array, reverses the array in place (without using a second array), and prints the reversed array.
// Sample Input:
// 5
// 1 2 3 4 5
// Sample Output:
// 5 4 3 2 1
Program:
#include <stdio.h>
 
int main() {
    int n, i, temp;
    int arr[100];
 
    scanf("%d", &n);
    for (i = 0; i < n; i++)
        scanf("%d", &arr[i]);
 
    for (i = 0; i < n / 2; i++) {
        temp = arr[i];
        arr[i] = arr[n - 1 - i];
        arr[n - 1 - i] = temp;
    }
 
    for (i = 0; i < n; i++) {
        printf("%d", arr[i]);
        if (i < n - 1)
            printf(" ");
    }
    printf("\n");
    return 0;
}




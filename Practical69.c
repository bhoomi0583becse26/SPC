// : Frequency of Each Element
// Write a C program that reads N integers into an array and prints how many times each distinct element occurs. Print the elements in the order of their first appearance in the array.
// Sample Input:
// 7
// 4 2 4 5 2 4 9
// Sample Output:
// 4 3
// 2 2
// 5 1
// 9 1
#include <stdio.h>
 
int main() {
    int n, i, j;
    int arr[100], visited[100] = {0};
 
    scanf("%d", &n);
    for (i = 0; i < n; i++)
        scanf("%d", &arr[i]);
 
    for (i = 0; i < n; i++) {
        if (visited[i])
            continue;
        int count = 1;
        for (j = i + 1; j < n; j++) {
            if (arr[j] == arr[i]) {
                count++;
                visited[j] = 1;
            }
        }
        printf("%d %d\n", arr[i], count);
    }
    return 0;
}

// Reverse Each Word of a Sentence
// Write a C program that reads a sentence into a character array and reverses each word in place, keeping the words in their original order. Words are separated by single spaces.
// Sample Input:
// Hello World
// Sample Output:
// olleH dlroW
Program:
#include <stdio.h>
#include <string.h>
 
int main() {
    char str[205];
    int i, start = 0, end, len;
 
    fgets(str, sizeof(str), stdin);
    str[strcspn(str, "\n")] = '\0';  // remove trailing newline
    len = strlen(str);
 
    for (i = 0; i <= len; i++) {
        if (str[i] == ' ' || str[i] == '\0') {
            end = i - 1;
            while (start < end) {
                char temp = str[start];
                str[start] = str[end];
                str[end] = temp;
                start++;
                end--;
            }
            start = i + 1;
        }
    }
 
    printf("%s\n", str);
    return 0;
}

// Count Vowels, Consonants, Digits and Spaces (Character Array)
// Write a C program that reads a line of text (which may contain spaces) into a character array and counts the number of vowels, consonants, digits and spaces in it. Treat uppercase and lowercase letters the same. Ignore all other characters.
// Sample Input:
// Hello World 2026
// Sample Output:
// Vowels: 3
// Consonants: 7
// Digits: 4
// Spaces: 2
#include <stdio.h>
#include <ctype.h>
 
int main() {
    char str[205];
    int i, vowels = 0, consonants = 0, digits = 0, spaces = 0;
 
    fgets(str, sizeof(str), stdin);
 
    for (i = 0; str[i] != '\0'; i++) {
        char ch = tolower(str[i]);
        if (ch >= 'a' && ch <= 'z') {
            if (ch == 'a' || ch == 'e' || ch == 'i' || ch == 'o' || ch == 'u')
                vowels++;
            else
                consonants++;
        } else if (ch >= '0' && ch <= '9') {
            digits++;
        } else if (ch == ' ') {
            spaces++;
        }
    }
 
    printf("Vowels: %d\n", vowels);
    printf("Consonants: %d\n", consonants);
    printf("Digits: %d\n", digits);
    printf("Spaces: %d\n", spaces);
    return 0;
}

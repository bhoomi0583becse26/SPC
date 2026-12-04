// Most Frequent Character in a String
// Write a C program that reads a word made of lowercase letters into a character array and finds the character that occurs the most times. If two or more characters have the same highest frequency, print the one that comes first alphabetically. Use an integer array of size 26 to store the frequencies.
// Sample Input:
// programming
// Sample Output:
// g 2
Program:
#include <stdio.h>
 
int main() {
    char word[1005];
    int freq[26] = {0};
    int i, maxIndex = 0;
 
    scanf("%s", word);
 
    for (i = 0; word[i] != '\0'; i++)
        freq[word[i] - 'a']++;
 
    // strict '>' keeps the alphabetically first character on ties
    for (i = 1; i < 26; i++) {
        if (freq[i] > freq[maxIndex])
            maxIndex = i;
    }
 
    printf("%c %d\n", 'a' + maxIndex, freq[maxIndex]);
    return 0;
}

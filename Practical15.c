// Switch-case programs

// ### (i) Vowel or consonant


#include <stdio.h>

int main() {
    char ch;
    printf("Enter an alphabet: ");
    scanf(" %c", &ch);
    switch (ch) {
        case 'a': case 'e': case 'i': case 'o': case 'u':
        case 'A': case 'E': case 'I': case 'O': case 'U':
            printf("%c is a vowel\n", ch);
            break;
        default:
            if ((ch >= 'a' && ch <= 'z') || (ch >= 'A' && ch <= 'Z'))
                printf("%c is a consonant\n", ch);
            else
                printf("Not an alphabet\n");
    }
    return 0;
}


// ### (ii) Positive, negative or zero


#include <stdio.h>

int main() {
    int n;
    printf("Enter a number: ");
    scanf("%d", &n);
    switch (n > 0 ? 1 : (n < 0 ? -1 : 0)) {
        case 1:  printf("Positive\n"); break;
        case -1: printf("Negative\n"); break;
        case 0:  printf("Zero\n");     break;
    }
    return 0;
}

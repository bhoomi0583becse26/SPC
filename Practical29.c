// Clockwise Spiral Number Matrix bookmark_border
// Problem Statement
// A matrix processing system requires integers to be arranged in a clockwise spiral order.

// Write a C program that accepts a positive integer N and generates an N × N matrix containing consecutive integers from 1 to N².

// The matrix must be filled according to the following rules:

// Start from the top-left position with the number 1.
// Move from left to right along the topmost available row.
// Move downward along the rightmost available column.
// Move from right to left along the bottommost available row.
// Move upward along the leftmost available column.
// Continue filling the remaining inner layers until all positions are occupied.
// Each row must contain exactly N integers separated by a single space. Do not print leading or trailing spaces.

// Input Format
// A single positive integer N.

// Output Format
// Print an N × N matrix containing integers from 1 to N² arranged in clockwise spiral order.
#include <stdio.h>

int main() {
    int N;
    scanf("%d", &N);

    int a[20][20];
    int top = 0, bottom = N - 1;
    int left = 0, right = N - 1;
    int num = 1;

    while (top <= bottom && left <= right) {

        // Left to Right
        for (int j = left; j <= right; j++)
            a[top][j] = num++;
        top++;

        // Top to Bottom
        for (int i = top; i <= bottom; i++)
            a[i][right] = num++;
        right--;

        // Right to Left
        if (top <= bottom) {
            for (int j = right; j >= left; j--)
                a[bottom][j] = num++;
            bottom--;
        }

        // Bottom to Top
        if (left <= right) {
            for (int i = bottom; i >= top; i--)
                a[i][left] = num++;
            left++;
        }
    }

    // Print matrix
    for (int i = 0; i < N; i++) {
        for (int j = 0; j < N; j++) {
            if (j > 0) printf(" ");
            printf("%d", a[i][j]);
        }
        printf("\n");
    }

    return 0;
}

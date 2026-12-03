/*Variables, constants, naming and scope*/


#include <stdio.h>
#define COLLEGE "Chitkara"

int globalVar = 100;            // global scope

int main() {
    int age = 19;
    float height = 5.6f;
    char grade = 'A';
    const int DAYS = 7;         // constant

    printf("Age=%d Height=%.1f Grade=%c Days=%d College=%s\n",
           age, height, grade, DAYS, COLLEGE);
    printf("Global = %d\n", globalVar);

    {
        int age = 25;           // inner scope hides outer 'age'
        printf("Inner age = %d\n", age);
    }
    printf("Outer age = %d\n", age);
    return 0;
}

// auto, static, register and extern

// 
#include <stdio.h>

int g = 50;                      
void counter() {
    auto int a = 0;            
    static int s = 0;          
    s++;
    printf("auto a = %d, static s = %d\n", a, s);
}

int main() {
    extern int g;                
    register int r = 10;         
    printf("extern g = %d, register r = %d\n", g, r);
    for (int i = 0; i < 3; i++)
        counter();
    return 0;
}

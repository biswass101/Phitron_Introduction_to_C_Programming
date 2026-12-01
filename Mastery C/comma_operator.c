#include<stdio.h>

int Trial(int a, int b, int c) {
    if(a >= b && c < b) return b;

    else if(a > b) return Trial(a, c, b);

    else if(a > b) return Trial(b, a, c);

    else return Trial(b, a, c);
}

int main() {

   int x = (10, 30, 30); 

   printf("%d\n", x); // x = 30
    return  0;
}
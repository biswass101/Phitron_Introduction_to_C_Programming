#include<stdio.h>

int add (int a, int b) {
    return a + b;
}

int main() {

    int (*func)(int, int) = add;

    int result = (*func)(10, 2);

    printf("%d\n", result);

    return  0;
}
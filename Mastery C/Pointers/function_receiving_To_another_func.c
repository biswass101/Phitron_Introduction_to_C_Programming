#include<stdio.h>

int second(int a, int b) {
    return a + b;
}

int first(int (*func)(int, int)) {
    int result = func(10, 10);
    return result;
}

int main() {

    printf("%d\n", first(second));

    return 0;
}
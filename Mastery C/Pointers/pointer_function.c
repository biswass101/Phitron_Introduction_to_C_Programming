#include<stdio.h>

int my_func(int a, int b) {
    return a + b;
}

int main() {


    // same memoery location
    printf("%d\n", my_func);
    printf("%d\n", &my_func);

    // function representation with pointer
    int (*ptr)(int, int) = &my_func; // or int(*ptr)(int, int) = my_func;
    printf("%d\n", ptr);

    // use of function
    printf("%d\n", ptr(10, 2));
    printf("%d\n", (*ptr)(10, 2));


    return 0;
}
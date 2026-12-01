#include<stdio.h>

int main() {

    int x = 10;
    int *p = &x;
    
    printf("%d\n", p); // address of x variable stored in pointer p varibale
    printf("%d\n", *p); // value of x by dereferencing pointer p varibale;

    printf("%d\n", &p); // address of pointer variable p;
    printf("%d\n", &x); // address of x variable -> same address contaning pointer variable p;

    // printf("%d and %d\n", p, p + 1);

    return 0;
}
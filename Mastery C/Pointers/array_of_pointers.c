#include<stdio.h>

int main() {

    int a[] = {10, 20, 3};

    int *p[] = {a, a + 1, a + 2};

    for(int i = 0; i < 3; i ++) {
        printf("%d ", *p[i]);
    }
    printf("\n");
    for(int i = 0; i < 3; i ++) {
        printf("%d ", *(a + i));
    }

    return 0;
}
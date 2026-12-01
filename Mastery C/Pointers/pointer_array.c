#include<stdio.h>

int main() {

    int arr[5] = {10, 20, 30, 40, 50};

    // 1. Pointer to integer
    int *p = arr; // p points to the first element of the array.

    // same representations - first element address
    printf("%d\n", arr);
    printf("%d\n", &arr);
    printf("%d\n", &arr[0]);

    // 2. Pointer to an entire array
    int (*ptr)[5] = &arr;
    printf("%d\n", (*ptr)[0]);
    for(int i = 0; i < 5; i++) printf("%d ", (*ptr)[i]);

    return 0;
}
#include<stdio.h>
#include<stdlib.h>
int main() {
    int n;
    scanf("%d", &n);

    int *ptr = malloc(n * sizeof(int));

    if(ptr == NULL) return 1; // allocation failed

    // for(int i = 0; i < n; i++) {
    //     scanf("%d", &ptr[i]);
    // }

    for(int i = 0; i < n; i++) {
        printf("%d ", ptr[i]);
    }

    free(ptr);
}
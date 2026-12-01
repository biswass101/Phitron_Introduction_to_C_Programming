#include<stdio.h>
void change(int *x) {
    *x = 44343;
}
int main() {
    int arr[3] = {10, 20, 30};

    change(&arr[2]);

    for(int i = 0; i < 3; i++) {
        printf("%d ", arr[i]);
    }
    
    return 0;
}
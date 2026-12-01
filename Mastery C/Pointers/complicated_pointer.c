#include<stdio.h>
int marks[5] = {20, 30, 30, 53, 33};

int (*q(char *name))[5] {
    printf("Student Name: %s\n", name);
    return &marks;
}

int main() {
    int (*result)[5] = q("Niloy");

    for(int i = 0; i < 5; i++) {
        printf("%d ", (*result)[i]);
    }
    return 0;
}
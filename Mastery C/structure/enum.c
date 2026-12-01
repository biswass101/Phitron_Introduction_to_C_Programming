#include<stdio.h>

typedef enum Day {
    SATURDAY,
    SUNDAY,
    MONDAY,
} Day;

int main() {

    Day today = SUNDAY;

    int a =10; a = 20;

    printf("%d\n", today);

    return 0;
}
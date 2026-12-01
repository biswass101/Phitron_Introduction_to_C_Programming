#include<stdio.h>
#define SQUARE(x) ((x) * (x))
#define PI 3.1416
int main() {
    int result = SQUARE(5);
    printf("The result is: %d\n", result);

    printf("The pi vale: %f", PI);
    #undef PI // PI macro will be undefined here

    printf("The pi vale: %f", PI);

    return 0;
}

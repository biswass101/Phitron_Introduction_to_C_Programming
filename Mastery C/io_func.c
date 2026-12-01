#include<stdio.h>

struct Example {
    unsigned int a : 3;
    unsigned int b : 5;

    unsigned int : 0;

    // a bit-filled can be unnamed
    unsigned int : 5;
};

int main() {

    printf("Nothing...");

    return 0;
}
#include<stdio.h>
int main() {

    FILE *fp = fopen("data.txt", "w");
    if(fp == NULL) {
        printf("File could not be opened\n");
        return 1;
    }

    printf("File opened successfully\n");

    fclose(fp);
    
    return 0;
}
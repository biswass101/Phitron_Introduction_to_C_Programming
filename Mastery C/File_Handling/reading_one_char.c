#include<stdio.h>

int main() {

    FILE *fp = fopen("data.txt", "r");

    if(fp == NULL) return 1;

    char ch;

    while((ch = fgetc(fp)) != EOF) {
        printf("%c", ch);
    }

    fclose(fp);
    
    return 0;
}
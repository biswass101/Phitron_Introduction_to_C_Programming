#include<stdio.h>
int main() {

    FILE *fp = fopen("data.txt", "w");

    fputc('A', fp);
    fputc('B', fp);

    fclose(fp);

    return 0;
}
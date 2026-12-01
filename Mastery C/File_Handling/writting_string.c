#include<stdio.h>
int main() {

    FILE *fp = fopen("data.txt", "w");

    fputs("Naeem Biswass Niloy\n", fp);
    fputs("RTagor", fp);
    
    fclose(fp);
    return 0;
}
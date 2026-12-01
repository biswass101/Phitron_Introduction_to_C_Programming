#include<stdio.h>
int main() {

    FILE *fp = fopen("student.txt", "w");
    if(fp == NULL) {
        printf("File could not be opened\n");
        return 1;
    }

    int id = 101;
    float cgpa = 3.48;

    fprintf(fp, "ID: %d\nCGPA: %.2f\n", id, cgpa);

    fclose(fp);
    
    return 0;
}
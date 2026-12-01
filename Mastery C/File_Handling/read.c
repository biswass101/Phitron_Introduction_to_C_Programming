#include<stdio.h>
int main() {

    FILE *fp = fopen("student.txt", "r");

    if(fp == NULL) return 1;

    int id;
    float cgpa;

    fscanf(fp, "ID: %d\nCGPA: %f", &id, &cgpa);

    printf("ID: %d\n", id);
    printf("CGPA: %.2f\n", cgpa);

    fclose(fp);

    return 0;
}
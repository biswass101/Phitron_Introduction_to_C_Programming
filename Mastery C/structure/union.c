#include <stdio.h>

typedef union Data {
    int id;
    float marks;
    char grade;
} Data;

int main() {
   Data d;

    d.id = 101;
    printf("ID: %d\n", d.id);

    d.marks = 85.5;
    printf("Marks: %.1f\n", d.marks);

    printf("Haha the value of id gone after assigning marks: %d\n", d.id);

    d.grade = 'A';
    printf("Grade: %c\n", d.grade);

    return 0;
}
#include <stdio.h>

typedef struct Student {
    int id;
    float marks;
    char grade;
} Student;

int main() {
    Student s;

    s.id = 101;
    s.marks = 85.5;
    s.grade = 'A';

    printf("%d\n", s.id);
    printf("%.1f\n", s.marks);
    printf("%c\n", s.grade);

    return 0;
}
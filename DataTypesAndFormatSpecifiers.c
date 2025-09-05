#include <stdio.h>

int main(){
    char name[10]="Ali";
    int age=20;
    char grade='A';
    float gpa=3.75;

    printf("Student Name: %s\nAge: %d\nGrade: %c\nGPA: %.2f",name,age,grade,gpa);
    return 0;
}
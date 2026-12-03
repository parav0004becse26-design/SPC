/*Write a C program to take user input Of
name, age, and marks in three subjects.
Print the details in a formatted•way.*/

#include <stdio.h>

int main() {
    char name[50];
    int age;
    float mark1, mark2, mark3
    printf("Enter your name: ");
    scanf(" %[^\n]", name); 

    printf("Enter your age: ");
    scanf("%d", &age);

    printf("Enter marks in 3 subjects (separated by spaces): ");
    scanf("%f %f %f", &mark1, &mark2, &mark3);
    
    printf("Student Details\n");
    printf("Name: %s\n", name);
    printf("Age: %d years\n", age);
    printf("Subject 1 : %.2f\n", mark1);
    printf("Subject 2 : %.2f\n", mark2);
    printf("Subject 3 : %.2f\n", mark3);
    printf("-----------------------\n");

    return 0;
}

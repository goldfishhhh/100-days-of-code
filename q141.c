//Q141: Define a structure Student with name, roll_no, and marks, then read and print one student's data.

/*
Sample Test Cases:
Input 1:
Name: Asha
Roll: 101
Marks: 90
Output 1:
Name: Asha | Roll: 101 | Marks: 90

*/
#include <stdio.h>
// Define a structure for Student
struct Student {
    char name[50];
    int roll_no;
    float marks;
};
int main() {
    struct Student student1;

    // Read student's data
    printf("Enter Name: ");
    scanf("%s", student1.name);
    printf("Enter Roll Number: ");
    scanf("%d", &student1.roll_no);
    printf("Enter Marks: ");
    scanf("%f", &student1.marks);

    // Print student's data
    printf("Name: %s | Roll: %d | Marks: %.2f\n", student1.name, student1.roll_no, student1.marks);

    return 0;
}
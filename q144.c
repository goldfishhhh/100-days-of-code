//Q144: Write a function that accepts a structure as parameter and prints its members.

/*
Sample Test Cases:
Input 1:
Student: Neha 104 92
Output 1:
Name: Neha | Roll: 104 | Marks: 92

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

    // Call the function to print student's data
    printStudent(student1);

    return 0;
}
//Q145: Return a structure containing top student's details from a function.

/*
Sample Test Cases:
Input 1:
3 students: Riya 101 89, Karan 102 96, Meena 103 92
Output 1:
Top Student: Karan | Roll: 102 | Marks: 96

*/
#include <stdio.h>
// Define a structure for Student   
struct Student {
    char name[50];
    int roll_no;
    float marks;
};
int main() {
    struct Student students[3];

    // Read details of 3 students
    for (int i = 0; i < 3; i++) {
        printf("Enter details for student %d:\n", i + 1);
        printf("Name: ");
        scanf("%s", students[i].name);
        printf("Roll Number: ");
        scanf("%d", &students[i].roll_no);
        printf("Marks: ");
        scanf("%f", &students[i].marks);
    }

    // Call the function to get the top student
    struct Student top_student = getTopStudent(students, 3);

    // Print the top student's details
    printf("\nTop Student: %s | Roll: %d | Marks: %.2f\n", top_student.name, top_student.roll_no, top_student.marks);

    return 0;
}
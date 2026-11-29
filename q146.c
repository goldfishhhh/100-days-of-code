//Q146: Create Employee structure with nested Date structure for joining date and print details.

/*
Sample Test Cases:
Input 1:
Employee: Raj | ID: 11 | Joining Date: 12 05 2020
Output 1:
Name: Raj | ID: 11 | Joining Date: 12/05/2020

*/
#include <stdio.h>
// Define a structure for Date
struct Date {
    int day;
    int month;
    int year;
};
int main() {
    // Define a structure for Employee with nested Date structure
    struct Employee {
        char name[50];
        int id;
        struct Date joining_date;
    };

    struct Employee emp1;

    // Read employee's data
    printf("Enter Name: ");
    scanf("%s", emp1.name);
    printf("Enter ID: ");
    scanf("%d", &emp1.id);
    printf("Enter Joining Date (day month year): ");
    scanf("%d %d %d", &emp1.joining_date.day, &emp1.joining_date.month, &emp1.joining_date.year);

    // Print employee's data
    printf("Name: %s | ID: %d | Joining Date: %02d/%02d/%04d\n", emp1.name, emp1.id, emp1.joining_date.day, emp1.joining_date.month, emp1.joining_date.year);

    return 0;
}
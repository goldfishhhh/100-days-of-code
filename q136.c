//Q136: Use enum to represent menu choices (ADD, SUBTRACT, MULTIPLY) and perform operations using switch.

/*
Sample Test Cases:
Input 1:
ADD 10 20
Output 1:
30

*/
#include <stdio.h>
int main() {
    enum Menu { ADD, SUBTRACT, MULTIPLY };
    enum Menu choice;
    int num1, num2;

    // Example input for testing
    choice = ADD; // Change this value to SUBTRACT or MULTIPLY to test other operations
    num1 = 10; // First number
    num2 = 20; // Second number

    switch (choice) {
        case ADD:
            printf("%d\n", num1 + num2);
            break;
        case SUBTRACT:
            printf("%d\n", num1 - num2);
            break;
        case MULTIPLY:
            printf("%d\n", num1 * num2);
            break;
        default:
            printf("Invalid menu choice\n");
            break;
    }

    return 0;
}
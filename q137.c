//Q137: Create an enum for user roles (ADMIN, USER, GUEST) and display messages based on role.

/*
Sample Test Cases:
Input 1:
GUEST
Output 1:
Welcome Guest!

*/
#include <stdio.h>
int main() {
    enum UserRole { ADMIN, USER, GUEST };
    enum UserRole role;

    // Example input for testing
    role = GUEST; // Change this value to ADMIN or USER to test other roles

    switch (role) {
        case ADMIN:
            printf("Welcome Admin!\n");
            break;
        case USER:
            printf("Welcome User!\n");
            break;
        case GUEST:
            printf("Welcome Guest!\n");
            break;
        default:
            printf("Invalid user role\n");
            break;
    }

    return 0;
}
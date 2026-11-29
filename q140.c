//Q140: Define a struct with enum Gender and print person's gender.

/*
Sample Test Cases:
Input 1:
Gender=MALE
Output 1:
Male

*/
#include <stdio.h>
// Define an enum for Gender
int main() {
    enum Gender { MALE, FEMALE, OTHER };
    
    // Define a struct for Person
    struct Person {
        char name[50];
        enum Gender gender;
    };

    // Example input for testing
    struct Person person1 = {"John Doe", MALE}; // Change this value to FEMALE or OTHER to test other cases

    // Print the person's gender based on the enum value
    switch (person1.gender) {
        case MALE:
            printf("Male\n");
            break;
        case FEMALE:
            printf("Female\n");
            break;
        case OTHER:
            printf("Other\n");
            break;
        default:
            printf("Invalid gender\n");
            break;
    }

    return 0;
}
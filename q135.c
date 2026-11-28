//Q135: Assign explicit values starting from 10 and print them.

/*
Sample Test Cases:
Input 1:
No input
Output 1:
A=10
B=11
C=12

*/
#include <stdio.h>
int main() {
    enum Letters { A = 10, B, C };
    enum Letters letter;

    printf("Assigned values:\n");
    for (letter = A; letter <= C; letter++) {
        printf("%c=%d\n", 'A' + (letter - A), letter);
    }

    return 0;
}
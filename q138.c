//Q138: Print all enum names and integer values using a loop.

/*
Sample Test Cases:
Input 1:
No input
Output 1:
RED=0
YELLOW=1
GREEN=2

*/
#include <stdio.h>
int main() {
    enum TrafficLight { RED, YELLOW, GREEN };
    enum TrafficLight light;

    // Loop through the enum values and print their names and integer values
    for (light = RED; light <= GREEN; light++) {
        switch (light) {
            case RED:
                printf("RED=%d\n", RED);
                break;
            case YELLOW:
                printf("YELLOW=%d\n", YELLOW);
                break;
            case GREEN:
                printf("GREEN=%d\n", GREEN);
                break;
            default:
                printf("Invalid traffic light value\n");
                break;
        }
    }

    return 0;
}
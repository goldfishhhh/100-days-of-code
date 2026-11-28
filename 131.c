//Q131: Create an enumeration for days (SUNDAY to SATURDAY) and print each day with its integer value.

/*
Sample Test Cases:
Input 1:
No input
Output 1:
SUNDAY = 0
MONDAY = 1
TUESDAY = 2
WEDNESDAY = 3
THURSDAY = 4
FRIDAY = 5
SATURDAY = 6

*/
#include <stdio.h>
#include <stdlib.h>
int main() {
    enum Days { SUNDAY, MONDAY, TUESDAY, WEDNESDAY, THURSDAY, FRIDAY, SATURDAY };
    enum Days day;

    printf("Days of the week with their integer values:\n");
    for (day = SUNDAY; day <= SATURDAY; day++) {
        printf("%s = %d\n", (day == SUNDAY) ? "SUNDAY" :
                             (day == MONDAY) ? "MONDAY" :
                             (day == TUESDAY) ? "TUESDAY" :
                             (day == WEDNESDAY) ? "WEDNESDAY" :
                             (day == THURSDAY) ? "THURSDAY" :
                             (day == FRIDAY) ? "FRIDAY" : "SATURDAY", day);
    }

    return 0;
}
/* Q131 */
#include <stdio.h>

enum Day { SUNDAY, MONDAY, TUESDAY, WEDNESDAY, THURSDAY, FRIDAY, SATURDAY };

int main(void) {
    const char *names[] = {"SUNDAY", "MONDAY", "TUESDAY", "WEDNESDAY",
                           "THURSDAY", "FRIDAY", "SATURDAY"};

    for (enum Day d = SUNDAY; d <= SATURDAY; d++)
        printf("%s = %d\n", names[d], d);
    return 0;
}

// updated 2026-11-26T03:34:20

// day 81 (2026-11-15T22:02:32)

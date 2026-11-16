/* Q132 */
#include <stdio.h>

enum Light { RED, YELLOW, GREEN };

int main(void) {
    int value;
    printf("Enter light (0=RED, 1=YELLOW, 2=GREEN): ");
    if (scanf("%d", &value) != 1) {
        printf("Invalid input\n");
        return 1;
    }
    switch (value) {
        case RED:    printf("Stop\n"); break;
        case YELLOW: printf("Wait\n"); break;
        case GREEN:  printf("Go\n");   break;
        default:     printf("Invalid light\n");
    }
    return 0;
}

// updated 2026-11-01T18:19:45

// day 82 (2026-11-16T23:35:58)

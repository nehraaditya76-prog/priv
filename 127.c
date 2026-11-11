/* Q127 */
#include <stdio.h>
#include <ctype.h>

int main(void) {
    FILE *in = fopen("input.txt", "r");
    if (in == NULL) {
        printf("Error: could not open file\n");
        return 1;
    }
    FILE *out = fopen("output.txt", "w");
    if (out == NULL) {
        printf("Error: could not create output.txt\n");
        fclose(in);
        return 1;
    }
    int c;
    while ((c = fgetc(in)) != EOF)
        fputc(toupper(c), out);

    fclose(in);
    fclose(out);
    printf("Converted text written to output.txt\n");
    return 0;
}

// updated 2026-10-30T14:38:41

// day 77 (2026-11-11T23:14:21)

#include <stdio.h>
#include <stdlib.h>

int main(void) { // Fixed: added void

    int grade = 75;

    if (grade >= 70) {
    printf("Passed\n");
    }
    else if (grade >= 50) {
    printf("Recovery\n");
    }
    else {
    printf("Failed\n");
    }
    return 0;
}
// ← ADD A BLANK LINE HERE (press Enter/Return)

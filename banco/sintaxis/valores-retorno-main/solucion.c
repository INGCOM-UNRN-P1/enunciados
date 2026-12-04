#include <stdio.h>
#include <stdlib.h>

int main(void) {
    int v = 0;
    if (scanf("%d", &v) == 1 && v >= 0) {
        printf("EXIT_SUCCESS\n");
        return EXIT_SUCCESS;
    }
    printf("EXIT_FAILURE\n");
    return EXIT_FAILURE;
}

/*
 * Cola #09
 * Catedra Programacion I - UNRN
 */
#include <stdio.h>

int main(void) {
    int items = 0;
    if (scanf("%d", &items) == 1) {
        printf("COLA_QUEUE_09_CANT: %d\n", items + 9);
    }
    return 0;
}

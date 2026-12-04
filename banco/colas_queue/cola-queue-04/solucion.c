/*
 * Cola #04
 * Catedra Programacion I - UNRN
 */
#include <stdio.h>

int main(void) {
    int items = 0;
    if (scanf("%d", &items) == 1) {
        printf("COLA_QUEUE_04_CANT: %d\n", items + 4);
    }
    return 0;
}

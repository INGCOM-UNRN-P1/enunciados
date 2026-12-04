/*
 * Cola #10
 * Catedra Programacion I - UNRN
 */
#include <stdio.h>

int main(void) {
    int items = 0;
    if (scanf("%d", &items) == 1) {
        printf("COLA_QUEUE_10_CANT: %d\n", items + 10);
    }
    return 0;
}

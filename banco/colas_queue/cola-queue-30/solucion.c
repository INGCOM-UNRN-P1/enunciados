/*
 * Cola #30
 * Catedra Programacion I - UNRN
 */
#include <stdio.h>

int main(void) {
    int items = 0;
    if (scanf("%d", &items) == 1) {
        printf("COLA_QUEUE_30_CANT: %d\n", items + 30);
    }
    return 0;
}

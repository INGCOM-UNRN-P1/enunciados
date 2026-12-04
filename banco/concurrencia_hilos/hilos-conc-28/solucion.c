/*
 * Concurrencia #28
 * Catedra Programacion I - UNRN
 */
#include <stdio.h>

int main(void) {
    int n_hilos = 0;
    if (scanf("%d", &n_hilos) == 1) {
        int operaciones = n_hilos * 10 + 28;
        printf("HILOS_%02d: OPS=%d\n", 28, operaciones);
    }
    return 0;
}

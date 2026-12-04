/*
 * Concurrencia #22
 * Catedra Programacion I - UNRN
 */
#include <stdio.h>

int main(void) {
    int n_hilos = 0;
    if (scanf("%d", &n_hilos) == 1) {
        int operaciones = n_hilos * 10 + 22;
        printf("HILOS_%02d: OPS=%d\n", 22, operaciones);
    }
    return 0;
}

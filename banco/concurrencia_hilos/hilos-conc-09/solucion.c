/*
 * Concurrencia #09
 * Catedra Programacion I - UNRN
 */
#include <stdio.h>

int main(void) {
    int n_hilos = 0;
    if (scanf("%d", &n_hilos) == 1) {
        int operaciones = n_hilos * 10 + 9;
        printf("HILOS_%02d: OPS=%d\n", 9, operaciones);
    }
    return 0;
}

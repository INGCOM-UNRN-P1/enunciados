#include <stdio.h>

int main(void) {
    printf("%%d=%d %%u=%u %%x=%x %%f=%.2f %%c=%c %%s=%s %%%%\n",
           -42, 42U, 255, 3.14159, 'Z', "UNRN");
    return 0;
}

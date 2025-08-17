#include <stdio.h>

int main() {
    int maquinas1 = 8, maquinas2 = 10, pecas1 = 120, pecas2;
 
    pecas2 = (maquinas2 * pecas1) / maquinas1;

    printf("Com %d maquinas, serao produzidas %d pecas.\n", maquinas2, pecas2);

    return 0;
}
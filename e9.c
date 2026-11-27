/*Ejercicio 9: convertir tabulaciones en la secuencia >\b-*/
#include <stdio.h>

int main(void) {
    int c;

    while ((c = getchar()) != EOF) {
        if (c == '\t') {
            putchar('>');
            putchar('\b');
            putchar('-');
        } else {
            putchar(c);
        }
    }

    return 0;
}
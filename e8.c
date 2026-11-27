/*Ejercicio 8: limpiar texto de archivo por medio de getchar y putchar*/
#include <stdio.h>

int main(void) {
    int caracter;
    int anterior = 0; // Guarda el carácter de la vuelta anterior

    while ((caracter = getchar()) != EOF) {
        // Si el carácter actual NO es un espacio, siempre se imprime
        if (caracter != ' ') {
            putchar(caracter);
        }
        // Si es un espacio, solo se imprime si el anterior NO fue un espacio
        else if (anterior != ' ') {
            putchar(caracter);
        }

        anterior = caracter; // Actualiza el carácter anterior para la siguiente vuelta
    }

    return 0;
}
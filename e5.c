
/*Ejercicio 5: Lectura de archivo */
#include <stdio.h>
int main() {
    int caracter;
    
    caracter = getchar();

    while (caracter != EOF)
    {
        putchar(caracter);
        caracter = getchar();
    }
    
    return 0;
}
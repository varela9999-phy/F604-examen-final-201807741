/*Ejercicio 7: Escribir una función propia, declararla y llamarla, recorrer una cadena*/
#include <stdio.h>

// Declaramos la nueva función, que recibe una cadena de caracteres y devuelve su longitud
int longitud_cadena(char cadena[]);

int main(void) {
    char texto[] = "Programacion en C";
    int total;

    // asignamos lo que devuelve la función a una variable de números 
    total = longitud_cadena(texto);

    printf("La cadena es: %s \n", texto);
    printf("Cantidad de caracteres: %d\n", total);

    return 0;
}

// Definicion de la función, que recibe una cadena de caracteres como parametro
int longitud_cadena(char cadena[]) {
    // definicion de variable 
    int i = 0;

    // contamos uno a uno los caracteres de la palabra ingresada
    while (cadena[i] != '\0') {
        i++;
    }

    return i; // Devuelve el número de los caracteres recorridos 
}
/*Ejercicio 2:Lectura de datos,ingresar un texto */
#include <stdio.h>
int main() {
    char nombre[128];

    printf("Ingrese un nombre\n");
    scanf("%s", nombre);
    printf("Hola %s", nombre);

    return 0;
}
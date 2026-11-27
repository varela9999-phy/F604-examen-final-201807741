/*Ejercicio 10: Histograma de palabras*/
#include <stdio.h>

#define MAX_LONGITUD 20 

int main(void) {
    int c;
    int longitud = 0;
    int contadores[MAX_LONGITUD + 1] = {0}; /* Arreglo de contadores todos con 0 */

    // lectura caracter por caracter
    while ((c = getchar()) != EOF) {
        // Si existe una tabulación, espacio o salto de linea
        if (c == ' ' || c == '\t' || c == '\n') {
            // cuya longitud sea mayor a cero
            if (longitud > 0) {
                // y si es menor o igual que la longitud máxima de las palabras
                if (longitud <= MAX_LONGITUD) {
                    // se agrega uno a ese contador
                    contadores[longitud]++;
                } else {
                    contadores[MAX_LONGITUD]++;
                }
                longitud = 0; // Reiniciamos el contador para la siguiente palabra
            }
        } else {
            // como es una palabra, se agrega uno a la longitud (caracteres de la palabra)
            longitud++;
        }
    }

    /* 2. Imprimir el histograma horizontal */
    printf("Histograma de longitudes\n");
    for (int i = 1; i <= MAX_LONGITUD; i++) {
        // Solo imprimimos las longitudes que tuvieron al menos 1 palabra 
        if (contadores[i] > 0) {
            printf("%3d | ", i);
            
            // asterisco por cada palabra de esa longitud 
            for (int j = 0; j < contadores[i]; j++) {
                putchar('*');
            }
            
            printf(" %d\n", contadores[i]);
        }
    }

    return 0;
}
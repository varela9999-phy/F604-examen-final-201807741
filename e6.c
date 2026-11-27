
/*Ejercicio 6: contar lineas,palabras y caracteres */
#include <stdio.h>

#define YES 1
#define NO 0
int main() {
    
    int c, nl, nw, nc, inword;
    inword = NO;
    nl = nc = nw = 0;

    while ((c = getchar()) != EOF)
    {
        ++nc;

        // si encuentra un salto de linea, agrega al contador de nueva linea
        if(c=='\n') ++nl;

        // si tiene un espacio en blanco, nueva linea o una tabulación, no es palabra
        if(c==' ' || c == '\n' || c == '\t')
            inword = NO;
        else if (inword == NO){
            inword = YES;
            ++nw;
        }
    }
    
    printf ("lineas: %d\n palabras: %d\n caracteres: %d\n", nl, nw, nc);
    
    return 0;
}
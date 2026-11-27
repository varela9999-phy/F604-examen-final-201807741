//°F = (°C × 9/5) + 32


/*Ejercicio 4: calculo de Celcius a Fahrenheit */
#include <stdio.h>
int main() {
    int lower, upper, step;
    float farh, celcius;

    lower = 0;
    upper = 100;
    step = 10;

    celcius = lower;

    while (celcius <= upper)
    {
        farh = (celcius * (9.0/5.0) + 32);
        printf("%6.1f %4.0f\n", celcius, farh);
        celcius = celcius + step;
    }

    return 0;
}
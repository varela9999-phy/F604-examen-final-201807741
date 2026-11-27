/*Ejercicio 3: calculo de Fharenheigt */
#include <stdio.h>
int main() {
    int lower, upper, step;
    float farh, celcius;

    lower = 0;
    upper = 300;
    step = 20;

    farh = lower;

    while (farh <= upper)
    {
        celcius = (5.0/9.0) * (farh - 32.0);
        printf("%4.0f %6.1f\n", farh, celcius);
        farh = farh + step;
    }

    return 0;
}
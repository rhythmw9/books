#include <stdio.h>

int main(void)
{
    // C = 5/9 * (f - 32)
    // f = (9/5 * c) + 32

    // declare
    float tempLow;
    float f;
    float c;
    float tempHigh;
    float tempStep;

    // init
    tempLow = 0;
    tempHigh = 300;
    tempStep = 20;
    f = tempLow;

    printf("Fahrenheit\tCelsius\n");

    while(f <= tempHigh)
    {
        c = (5.0f / 9.0f) * (f - 32.0f);
        printf("%3.1f\t%6.1f\n", f, c);
        f += tempStep;
    }

    printf("\n\n");

    
    printf("Celsius\tFahrenheit\n");

    c = tempLow;

    while(c <= tempHigh)
    {
        f = (9.0f / 5.0f * c) + 32.0f;
        printf("%3.1f\t%3.1f\n", c, f);
        c +=tempStep;
    }

    printf("\n\nProgram done\n");

    return 0;
}
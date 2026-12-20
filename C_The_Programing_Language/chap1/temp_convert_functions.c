#include <stdio.h>

float FtoC(float tempF);
float CtoF(float tempC);

int main(void)
{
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
    const char* stringF = "Fahrenheit";
    const char* stringC = "Celsius";

    printf("%s%12s\n", stringF, stringC);

    while(f <= tempHigh)
    {
        c = FtoC(f);
        printf("%.1f%12.1f\n", f, c);
        f += tempStep;
    }

    printf("\n\n");

    printf("%s%12s\n", stringC, stringF);

    c = tempLow;

    while(c <= tempHigh)
    {
        f = CtoF(c);
        printf("%.1f%12.1f\n", c, f);
        c +=tempStep;
    }

    return 0;
}


// C = 5/9 * (f - 32)
float FtoC(float tempF)
{
    return (5.0f / 9.0f) * (tempF - 32.0f);
}

// f = (9/5 * c) + 32
float CtoF(float tempC)
{
    return (9.0f / 5.0f * tempC) + 32.0f;
}
#include <stdio.h>
#include <stdlib.h>
#include <stdint.h>

int main(void)
{
    uint32_t hexValue = 0xDEADBEEF;
    float hexValue_float = (float)hexValue;

    printf("As integer: %d\n", hexValue);
    printf("As hex value: %x\n", hexValue);
    printf("As octal value: %o\n", hexValue);
    printf("As float: %f\n", hexValue_float);
    printf("As float right justified 10 spaces with 4 decimal places: %10.4f\n", hexValue_float);

    return 0;
}
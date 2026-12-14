#include <stdio.h>

// This program counts the occurences of each digit, whitespace characters (spaces, tabs, newlines), and all other characters

int main(void)
{
    int c, i, numWhitespace, numOther;
    int numDigits[10];

    numWhitespace = numOther = 0;
    for(i = 0; i < 10; ++i)
    {
        numDigits[i] = 0;
    }

    while((c = getchar()) != EOF)
    {
        if((c >= '0') && (c <= '9'))
        {
            // c is a digit
            ++numDigits[c - '0']; // convert c from a char into an int
        }
        else if((c == ' ') || (c == '\t') || (c == '\n'))
        {
            // c is a whitespace character
            ++numWhitespace;
        }
        else
        {
            // other
            ++numOther;
        }
    }

    printf("Digits = ");
    for(i = 0; i < 10; ++i)
    {
        printf("%d ", numDigits[i]);
    }
    printf(",   whitespace = %d     other = %d\n", numWhitespace, numOther);

    return 0;
}

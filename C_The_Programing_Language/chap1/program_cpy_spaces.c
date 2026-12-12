#include <stdio.h>

// This program copies the input to the output while replacing a string of two or more spaces with a single space

int main()
{
    int c;
    int spaceCount = 0;

    while((c = getchar()) != EOF)
    {
        // right now "c" is the current character
        // I only want to print it if its a non space or the first space. Any space past the first space I dont print anything

        if(c != ' ')
        {
            spaceCount = 0;
            putchar(c);
        }
        else
        {
            // "c" is a space, but is it the first space?
            // if it is the first space, print it. If not, skip
            ++spaceCount;

            if(spaceCount == 1)
            {
                putchar(c);
            }
        }
    }
    return 0;
}
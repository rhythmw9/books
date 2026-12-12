#include <stdio.h>

// This program prints each word in the input on a seperate line
// where a word has the loose definition of any string of characters that does not contain a blank, tab, or newline

#define OUT 0
#define IN 1

int main(void)
{
    int c, state;

    state = OUT;

    while((c = getchar()) != EOF)
    {
        if(((c == ' ') || (c == '\t') || (c == '\n')) && (state == IN))
        {
            // end of a word
            state = OUT;
            putchar('\n');
            continue;
        }

        if((c == ' ') || (c == '\t') || (c == '\n'))
        {
            state = OUT;
        }
        else if(state == OUT)
        {
            // start of a new word
            state = IN;
        }

        if(state == IN)
        {
            putchar(c);
        }
    }
    return 0;
}


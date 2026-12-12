#include <stdio.h>


// This program counts the number of characters, lines, and words at the input
// where a word has the loose definition of any string of characters that does not contain a blank, tab, or newline

#define OUT 0
#define IN 1

int main(void)
{
    int c, numChars, numLines, numWords, state;

    numChars = numLines = numWords = 0;
    state = OUT;

    while((c = getchar()) != EOF)
    {
        ++numChars;

        if(c == '\n')
        {
            ++numLines;
        }

        if((c == ' ') || (c == '\t') || (c == '\n'))
        {
            state = OUT;
        }
        else if(state == OUT)
        {
            // start of a new word
            state = IN;
            ++numWords;
        }
    }

    printf("Number of characters: %d\n", numChars);
    printf("Number of lines: %d\n", numLines);
    printf("Number of words: %d\n", numWords);

    return 0;
}
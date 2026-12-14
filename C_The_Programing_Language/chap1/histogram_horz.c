#include <stdio.h>

// This program prints a horizonal histogram of the lengths of words in its input
// where a word has the loose definition of any string of characters that does not contain a blank, tab, or newline

#define OUT 0
#define IN 1

#define MAX_WORD_LEN 100

int main(void)
{
    int i, c, state, tempCount, maxLen;
    int wordLenCountArray[MAX_WORD_LEN];

    state = OUT;
    tempCount = maxLen = 0;
    for(i = 0; i < MAX_WORD_LEN; ++i)
    {
        wordLenCountArray[i] = 0;
    }

    // collect input
    while((c = getchar()) != EOF)
    {
        if(((c == ' ') || (c == '\t') || (c == '\n')) && (state == IN))
        {
            // end of a word

            state = OUT;

            if(tempCount > maxLen)
            {
                maxLen = tempCount;
            }

            if(tempCount > MAX_WORD_LEN - 1)
            {
                fprintf(stderr, "Error: Word length exceded maximum\n");
                return 1;
            }
            else
            {
                ++wordLenCountArray[tempCount];
            }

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
            tempCount = 0;
        }

        ++tempCount;
    }

    // add final words' length to array 
    if((state == IN))
    {
        if(tempCount > maxLen)
        {
            maxLen = tempCount;
        }

        if(tempCount > MAX_WORD_LEN - 1)
        {
            fprintf(stderr, "Error: Word length exceded maximum\n");
            return 1;
        }
        else
        {
            ++wordLenCountArray[tempCount];
        }
    }

    // build histogram
    for(i = 1; i <= maxLen; ++i)
    {
        if((i >= 1) && (i <= 9))
        {
            printf("0%d|", i);
        }
        else
        {
            printf("%d|", i);
        }

        for(int j = 0; j < wordLenCountArray[i]; ++j)
        {
            printf("*");
        }
        printf("\n");
    }

    return 0;
}

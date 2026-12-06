#include <stdio.h>

/* For now, this program only coutns spaces/blanks and new lines*/

int main(void)
{
    int numBlanks = 0;  // this program assumes that the 4 spaces that define a tab will also count as blanks
    //int numTabs = 0;
    int numNewLines = 0;
    int numChars = 0;
    int c;

    // this program assumes stdin will be redirected to the fragmented_text.txt file

    c = getchar();

    while(c != EOF)
    {
        if(c == ' ')
        {
            ++numBlanks;
        } 
        else if(c == '\n')
        {
            ++numNewLines;
        }
        
        ++numChars;

        c = getchar();
    }

    printf("Number of spaces: %d\n", numBlanks);
    printf("Number of new lines: %d\n", numNewLines);
    printf("Total number of characters (bytes): %d\n", numChars);

    return 0;
}
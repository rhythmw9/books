#include <stdio.h>

/* This program counts spaces, tabs, and new lines */

int main(void)
{
    int numBlanks = 0;
    int numNewLines = 0;
    int numChars = 0;
    int numTabs = 0;
    int c;

    // this program assumes stdin will be redirected to the test_file.txt file

    while((c = getchar()) != EOF)
    {
        if(c == ' ')
        {
            ++numBlanks;
        }
        else if(c == '\t')
        {
            ++numTabs;
        }
        else if(c == '\n')
        {
            ++numNewLines;
        }
        
        ++numChars;
    }

    printf("Number of spaces: %d\n", numBlanks);
    printf("Number of tabs: %d\n", numTabs);
    printf("Number of new lines: %d\n", numNewLines);
    printf("Total number of characters (bytes): %d\n", numChars);

    return 0;
}
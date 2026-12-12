#include <stdio.h>
#include <stdlib.h>

int main(int argc, char* argv[])
{
    printf("===== This program copies its input (cmd line arg), to its output (print to console)\n\n");

    if(argc != 2)
    {
        printf("Usage: ./program_cpy <input>\n");
        return EXIT_FAILURE;
    }

    char* inputStringPtr;
    char* inputStringTemp;
    inputStringPtr = inputStringTemp = argv[1];
    int len = 0;
    int spaceCount = 0;

    // calculate the length of the input string
    while(*inputStringTemp != '\0')
    {
        ++len;
        ++inputStringTemp;
    }

    char outputString[len + 1];
    int i = 0;

    // Use the input string pointer to loop through the string
    // only put the character in the output string array if its a non space or its the first space 

    while(*inputStringPtr != '\0')
    {
        // if the current char is a non space, place it into the output string array
        // else (char is a space), check to see if its the first space. If its the first space, place in output string array. Else, skip. 
        if(*inputStringPtr != ' ')
        {
            if(spaceCount != 0)
            {
                spaceCount = 0;
            }

            outputString[i] = *inputStringPtr;
        }
        else 
        {   // char is a space
            ++spaceCount;

            if(spaceCount == 1)
            {
                outputString[i] = *inputStringPtr;
            }
            else
            {
                continue;
            }
        }

        ++inputStringPtr;
        ++i;
    }

    return EXIT_SUCCESS;
}
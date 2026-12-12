#include <stdio.h>
#include <stdlib.h>

int main(int argc, char* argv[])
{
    printf("===== This program copies its input (cmd line arg) to its output (print to console) =====\n\n");

    if(argc != 2)
    {
        printf("Usage: ./io_cpy <input>\n");
        return EXIT_FAILURE;
    }

    char* cmdLineArgInput = argv[1];

    printf("Program output: %s\n", cmdLineArgInput);

    return EXIT_FAILURE;
}
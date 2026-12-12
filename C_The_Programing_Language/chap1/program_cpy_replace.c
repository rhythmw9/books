#include <stdio.h>

// This program copies input to output while replacing tabs with \t, backspaces with \b, backslashes with "\\"

int main(void)
{
    int c;
    while((c = getchar()) != EOF)
    {
        switch(c)
        {
            case '\t':
                putchar('\\');
                putchar('t');
                break;
            case '\b':
                putchar('\\');
                putchar('b');
                break;
            case '\\':
                putchar('\\');
                putchar('\\');
                break;
            default:
                putchar(c);
        }
    }
    return 0;
}
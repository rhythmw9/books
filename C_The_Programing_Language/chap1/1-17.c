#include <stdio.h>

/* This program prints all input lines that are greater than 80 chars */

#define MAXLINE 1000
#define LENGTH_80_CHECK 81 // A length 81 line will print 80 chars because the getLine() function keeps the newline char 

/* Reads one line of text into line[] (keeping the '\n'), and returns the length of the line or 0 at EOF */
int GetLine(char line[]);

int main(void)
{
	char line[MAXLINE];
	int len = 0;

	while((len = GetLine(line)) > 0)
	{
		if(len > LENGTH_80_CHECK)
        {
            printf("%s", line);
        }
        else
        {
            continue;
        }
	}
	return 0;
}


int GetLine(char line[])
{
	int i, c;

	i = 0; // index variable but also acts as the length of the array, used as the 
				// return value


    do
    {
        c = getchar();
        if(c == '\n')
        {
            line[i] = c;
            ++i;
            break;
        }
        else
        {
            line[i] = c;
            ++i;
        }
    } 
    while((c != EOF));

    
	// for(i = 0; i < MAXLINE - 1; ++i)
	// {
	// 	c = getchar();

	// 	if(c == '\n' || c == EOF)
	// 	{
	// 		break;
	// 	}

	// 	line[i] = c;	
	// }

	// if the received char is a newline, add it to the array
	// if(c == '\n')
	// {
	// 	line[i] = c;
	// 	++i;
	// }

	// add the null terminating character
	line[i] = '\0';

	return i;
}

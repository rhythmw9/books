#include <stdio.h>


/* This program prints all input lines that are greater than 80 chars */


#define MAXLINE 1000 


/**
 * @brief Reads one line of text into line[] (keeping the '\n'), and returns the length of the line or 0 at EOF
 * 
 * @param line char array to hold the received line
 * @param maxSize the max line size allowed measured in chars
 * @return length of the line as an int
 */
int GetLine(char line[], int maxSize);


int main(void)
{

	// first the case where the line is greater than 80 but less than 1000

	
	char line[MAXLINE];
	int len = 0;

	while((len = GetLine(line, MAXLINE)) > 0)
	{
		if(len > 80)
		{
			printf("%s", line);
		}
		else
		{
			printf("This program only prints lines that are 80 chars in length or longer (with a max size of %d)\n", MAXLINE);
		}
	}

	// len = GetLine(line, MAXLINE);

	// if(len > 80)
	// {
	// 	printf("%s", line);
	// }
	// else
	// {
	// 	printf("This program only prints lines that are 80 chars in length or longer (with a max size of %d)\n", MAXLINE);
	// }
	
	return 0;
}


int GetLine(char line[], int maxSize)
{
	int i, c;

	i = 0; // index variable but also acts as the length of the array, used as the return value

	for(i = 0; i < maxSize - 1; ++i) // loop for (maxSize-1) time to leave room for the '\0' char
	{
		c = getchar();

		if(c == '\n' || c == EOF)
		{
			break;
		}

		line[i] = c;	
	}

	// if the received char is a newline, add it to the array
	if(c == '\n')
	{
		line[i] = c;
		++i;
	}

	// add the null terminating character
	line[i] = '\0';

	return i;
}

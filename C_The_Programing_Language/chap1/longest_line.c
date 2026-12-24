#include <stdio.h>

/* This program reads in a set of text lines and prints the longest line */

#define MAXLINE 1000

/* Reads one line of text into line[] (keeping the '\n'), and returns the length of the line or 0 at EOF */
int GetLine(char line[], int maxSize);


/* Copies the characters in src[] into dst[], assumes dst[] is big enough for src */
void Copy(char src[], char dst[]);

int main(void)
{
	char line[MAXLINE];
	char maxLine[MAXLINE];
	int len = 0;
	int maxLen = 0;

	while((len = GetLine(line, MAXLINE)) > 0)
	{
		if(len > maxLen)
		{
			maxLen = len;
			Copy(line, maxLine);
		}
	}

	if(maxLen > 0)
	{
		printf("Longest line: %s", maxLine); // line already has a newline char
		printf("The longest line has %d characters/bytes including any newlines (exluding the null terminating character)\n", maxLen);

	}
	
	return 0;
}


int GetLine(char line[], int maxSize)
{
	int i, c;

	i = 0; // index variable but also acts as the length of the array, used as the 
				// return value

	for(i = 0; i < maxSize - 1; ++i)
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

void Copy(char src[], char dst[])
{
	int i = 0;
	while(src[i] != '\0')
	{
		dst[i] = src[i];
		++i;
	}

	// null terminating char clean up
	dst[i] = '\0';
}

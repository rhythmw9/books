#include <stdio.h>

/* This program reads in a set of text lines and prints the longest line */

#define MAXLINE 1000
#define LONGEST_LINE 0

/* Reads one line of text into line[] (keeping the '\n'), and returns the length of the line or 0 at EOF 
	- Length(line) < maxSize -> chars fill up, \n included if there, null padded
	- Length(line) = maxSize -> fill the line array with exactly maxSize chars including the newline char if there is one
	- Length(line) > maxSize -> fill the line array with exactaly maxSize chars but the last char is guaranteed to not be a newline, the line has been truncated
									The next GetLine() call will have line[0] be the very next char after the end of the last processed line array 
*/
int GetLine(char line[], int maxSize);

/* Copies the characters in src[] into dst[], assumes dst[] is big enough for src */
void Copy(char src[], char dst[]);


int main(void)
{
	// Variables
	char line[MAXLINE + 1]; // 1000 characters (including the newline character) and 1 extra for the null terminating
	char maxLine[MAXLINE + 1]; 
	int len = 0;
	int maxLen = 0;


	if(LONGEST_LINE)
	{
		/* LONGEST LINE */
		printf("\n=====LONGEST LINE=====\n\n");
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
			printf("Longest line: %s\n", maxLine); 
			printf("The longest line has %d characters/bytes including any newlines (exluding the null terminating character)\n", maxLen);
		}
	}
	else
	{
		/* ARBITRARY LENGTH */
		printf("\n=====ARBITRARY LENGTH=====\n\n");
		while((len = GetLine(line, MAXLINE)) > 0)
		{
			// If the line length equals the max length and the last char is not a newline, the line has been truncated
				// print the true len and the first MAXLINE chars
			if((len == MAXLINE) && line[len - 1] != '\n')
			{
				// find the true length by iterating through the line until a newline or EOF is found and counting each char along the way
				int ch = getchar();
				while((ch != '\n') && (ch != EOF))
				{
					++len;
					ch = getchar();
				}

				printf("First %d chars of this line, which has length = %d: %s\n", MAXLINE, len, line); // add a newline to the print for the truncated line
			}
			else
			{
				if(line[len - 1] == '\n')
				{
					printf("All chars of this line, which has length = %d: %s", len-1, line);
				}
				else
				{
					printf("All chars of this line, which has length = %d: %s\n", len, line);
				}
			}
		}
	}

	return 0;
}


int GetLine(char line[], int maxSize)
{
	int i, c;

	i = 0; // index variable but also acts as the length of the array, used as the return value


	
	for(i = 0; i < maxSize; ++i) // this loop runs for maxSize times every single time GetLine is called... can be majorly optimized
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

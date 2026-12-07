// FileLib Template

#include <stdio.h>
#include <string.h>
#include "ListLib.h"
#include "FileLib.h"

/* Use function OpenFile() from previous assignment */
//FILE *OpenFile(int argc, char *argv[]);
FILE *OpenFile(int argc, char *argv[])
{
    FILE *OpenMyfile = NULL;
    char filename[100] = {};

    if (argc > 1)
    {
        strcpy(filename, argv[1]);
    }
    else
    {
        printf("\nMust be run with an input file name.");
        printf("\nEnter a file name at the prompt:");
        scanf("%s", filename);
    }
    do
    {
        OpenMyfile = fopen(filename, "r+");
    
        if (OpenMyfile == NULL)
        {
            printf("\nMust be run with an input file name.");
            printf("\nEnter a file name at the prompt:");
            scanf("%s", filename);
            printf("Could not open a file named %s\n", filename);
        }
    }
    while (OpenMyfile == NULL);

    return OpenMyfile;
}

///* return type */ ReadFileIntoLinkedList(/* parameters */)
//void ReadFileIntoLinkedList(FILE *DCFile, NODE **LinkedListHead);
void ReadFileIntoLinkedList(FILE *DCFile, NODE **LinkedListHead)
{
	/* declare various variables needed */
	int MenuCount = 0;
	char *Token = NULL;
	char File_Line[500];
	char Letter;
	char command [10];
	FILE *OpenMyfile;
	
	/* while fgets() reads the file */
	 while (fgets(File_Line, sizeof(File_Line) - 1, OpenMyfile))
	{
		/* if line from file ends with \n, then replace \n with \0 */
		File_Line[strlen(File_Line) - 1] = '\0';
		
		/* tokenize to get the Letter and the DrawCommand */
		Token = strtok(File_Line, "|");
		strcpy(Letter, Token);

		Token = strtok(NULL, "|");
		NODE[MenuCount].DrawCommand = malloc(strlen(Token) *sizeof(char)+1);
		strcpy(NODE[MenuCount].DrawCommand, Token);
	
		MenuCount++;
		/* Call AddDrawCommandToList with correct parameters */
		AddDrawCommandToList(Letter, command[10], LinkedListHead);
	}
}

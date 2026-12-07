/* 
 * File: FileLib.c
 * Created on April 23, 2021, 7:39 PM
 * Name: Yeabsra Gebremeskel
 * UTA ID: 
 * 
 */

#include "GameLib.h"
#include "FileLib.h"
#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#include <ctype.h>



/*
A function to open a file. Should take 3 parameters – argc, argv and mode. This function should open the filename
found in argv[1]. Make sure there are enough command line parameters before you use argv[1]. If the
command line parameter is missing, prompt the user to enter a name. Your program should work with either a
command line parameter file name or by entering the filename at a prompt. Try to open the file using the passed in
mode. If the open fails, prompt again for a filename. Keep prompting for a filename until able to open the file. While
condition should be properly formed – no arbitrary values or using break/continue/return/exit. Function should return
the file handle once the file has successfully opened.
*/

FILE *OpenFile(int argc, char *argv[], char mode) 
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
    
    // fclose(OpenMyfile);
    return OpenMyfile;
}

/*
A function to read the file and store the contents in the array of structures. The array of structures and the file handle
(which was returned by the function to open a file) should be passed into this function. It will return the number of
records that were read from the file. Use fgets() to read through the file. If the file line starts with a blank, then
use continue to not process the line. Replace the \n at the end of the line with a NULL. Ensure that you do not
read more records from the file than the array can hold (MAX_ENTRIES). Use strtok() to find each field in each
file line. Use malloc() to allocate the space and strcpy() to copy the token into the malloc’d memory.
*/
int ReadFileIntoArray(File_Info Array_File_Info[], FILE *OpenMyfile)
{
    int MenuCount = 0;
    char *Token = NULL;
    char File_Line[500];
    int i = 0;
    

    //printf("Before while\n");
    while (fgets(File_Line, sizeof(File_Line) - 1, OpenMyfile))
    {
        //printf("in while\n");
        if (File_Line[0] == ' ')
        {            
            continue;
        }
        File_Line[strlen(File_Line) - 1] = '\0';
    
        Token = strtok(File_Line, "|");
        Array_File_Info[MenuCount].Artist = malloc(strlen(Token) *sizeof(char)+1);
        strcpy(Array_File_Info[MenuCount].Artist, Token);

        Token = strtok(NULL, "|");
        Array_File_Info[MenuCount].Song_Title = malloc(strlen(Token) *sizeof(char)+1);
        strcpy(Array_File_Info[MenuCount].Song_Title, Token);

        Token = strtok(NULL, "|");
        strcpy(Array_File_Info[MenuCount].Release_Date, Token);
        
        Token = strtok(NULL, "|");
        Array_File_Info[MenuCount].Album_Name = malloc(strlen(Token) *sizeof(char)+1);
        strcpy(Array_File_Info[MenuCount].Album_Name, Token);

        MenuCount++;
        //printf("%d\n", MenuCount);
    }
    // printf("After While loop %d\n", MenuCount);
    // printf("After while\n");
    return MenuCount;
}

/*
A function to write out a new version of the file. Pass in the array, the index that was returned by StartGame() and
the file handle. After correctly guessing and winning, the entry that was used should be removed from the file so that
the next game does not include that entry the player has already guessed. Since the file was opened using a mode of
r+, the file can be written to after it has been read. 
Write the contents of the array to the file and skip the winning entry. 
There will be an extra line at the end of the file that you will need to blank out. Use a combination of fseek()
and ftell() to figure out how many blanks to write to the file to blank out the extra line. Be sure to free your
dynamically allocated memory and close the file.
*/

void WriteFile (File_Info Array_File_Info[], int index, FILE *OpenMyfile)
{
    int MenuCount = 0;
    int Old_Position;
    int New_Position;
    int Number_of_bytes;
    int offset = 0;
    int i = 0;
   

    Old_Position = ftell(OpenMyfile);
    fseek (OpenMyfile , offset, SEEK_SET);

    while (Array_File_Info[MenuCount].Song_Title != NULL)
	{
        if (MenuCount != index)
        {
            fprintf(OpenMyfile,"%s|%s|%s|%s\n", Array_File_Info[MenuCount].Artist, Array_File_Info[MenuCount].Song_Title, Array_File_Info[MenuCount].Release_Date,Array_File_Info[MenuCount].Album_Name);
        }
        MenuCount++;
	
    }
    New_Position = ftell(OpenMyfile);
    Number_of_bytes = abs(New_Position - Old_Position);

    for (i = 0; i < Number_of_bytes; i++)
    {
        fprintf(OpenMyfile," ");
    }
    for(i = 0; i < MenuCount; i++)
    {
        free(Array_File_Info[i].Artist);
        free(Array_File_Info[i].Song_Title);
        free(Array_File_Info[i].Album_Name);
    }
    fclose(OpenMyfile);
}

/*
    You can use ftell() to get the current position, use fseek() to move to the end of the file and then use ftell() again
    to get the value of the file pointer. If you subtract those two ftell() values, then you will know how many bytes are between them.
    You can then move the file pointer back to where it started using fseek() and write out the needed number of spaces/blanks.
*/

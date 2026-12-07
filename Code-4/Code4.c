/* 
 * File: main.c
 * Created on March 17, 2021, 5:20 PM
 * Name: Yeabsra Gebremeskel
 * UTA ID: 
 * 
 */

#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include "DrawTool.h"
#include <ctype.h>

#define PHRASELEN 20

/*
 * 
 */


int main() 
{
    char Map[MAXMAPSIZE][MAXMAPSIZE];
    int MySize = 0;

    char *Delimiters = {"(),"};
    char *Token = NULL;
    char TokenPhrase[PHRASELEN] = {};
    char Command;
    int Row = 0;
    int Column = 0;
    int Number_of_Marks = 0;
    char Mark_value;

    InitializeMap(Map, &MySize);
    PrintInstructions();
    

    //If the user entered'Q' or 'q' as the draw command, then your program should quit.
    while (!(Command == 'Q')) 
    {
        PrintMap(Map, MySize);
        // Prompt for a draw command and read it using fgets().
        printf("\nEnter draw command (enter Q to quit): ");
        fgets(TokenPhrase, PHRASELEN - 1, stdin);

        //Then use strtok()to parse out just the draw command (Q, P, V or H).
        Token = strtok(TokenPhrase, Delimiters);
        Command = *Token;

        // Use function to upper()to convert all input commands to uppercase.
        Command = toupper(Command);
        
        //If the user did not enter Q, then use strtok()to parse out the rest of the components of the draw command.       
        if (!(Command == 'Q'))
        {
            Token = strtok(NULL, Delimiters);
            Row = atoi(Token);

            Token = strtok(NULL, Delimiters);
            Column = atoi(Token);

            Token = strtok(NULL, Delimiters);
            Number_of_Marks = atoi(Token);

            Token = strtok(NULL, Delimiters);
            Mark_value = *Token;
        }

        //If the mark value is not entered, then ‘X’ should be used as a default value.
        if (Mark_value == '\n')
        {
            Mark_value = 'X';
        }

        //Check for out of bounds for both the coordinate and line.
        //Check for out of bounds for the coordinate(Column and Row).
        else if ((!(0 <= Row && Row < MySize)) || (!(0 <= Column && Column < MySize)) || (0 > Row || 0 > Column))
        {
            printf("\nThat draw command is out of range.\n");
        }

        //Check for out of bounds for line(Number_of_Marks) and printing
        else if (Command == 'V') 
        {
            if (!(0 <= (Row + Number_of_Marks) && (Row + Number_of_Marks) <= MySize)) 
            {
                printf("\n\nThat draw command is out of range.\n\n");
            }
            else if ((0 <= Row)  && (0 <=  Number_of_Marks) && (Row <= MySize) && (Number_of_Marks <= MySize))
            {
                DrawLine(Map, Row, Column, Command, Number_of_Marks, Mark_value);
            }
        }
        else if (Command == 'H') 
        {
            if (!(0 <= (Column + Number_of_Marks) && (Column + Number_of_Marks) <= MySize)) 
            {
                printf("\n\nThat draw command is out of range.\n\n");
            }
            else if ((0 <= Column) && (0 <=  Number_of_Marks) && (Column <= MySize) && (Number_of_Marks <= MySize)) 
            {
                DrawLine(Map, Row, Column, Command, Number_of_Marks, Mark_value);
            }
        }
        else if (Command == 'P') 
        {
            Map[Row][Column] = Mark_value;   
        }
    }
// Use function to upper()to convert all input commands to uppercase.
    Command = toupper(Command);
    return (EXIT_SUCCESS);
}

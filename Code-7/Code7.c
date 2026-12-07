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
#include "ListLib.h"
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
    char Letters[4];
    char Letter_1;
    char Draw_Command[];

    NODE *LinkedListHead;
    NODE *TempPtr;


    InitializeMap(Map, &MySize);
    PrintInstructions();
    

    //If the user entered'Q' or 'q' as the draw command, then your program should quit.
    while (!(Letter != NULL) 
    {
        PrintMap(Map, MySize);
        //Prompt for a draw command and read it using fgets().
       // printf("\nEnter draw command (enter Q to quit): ");

        //Your linked list head must be declared local to main() and be passed to functions that need it.
        //Rather than prompt the user for a single draw command, you should prompt for 1-3 letters. We are not going above 3 to
        //ensure they properly fit on the screen. Ensure that at least one letter is entered and that no more than 3 are entered.
        //Your program should take each letter from the input, search the linked list for all commands associated with that letter and
        //print out each command for that letter as they are found in the linked list.?? Ask how 
        
        printf("Please enter 1-3 letters ");
        fgets(Letters, 4 ,stdin);
        
        //TokenPhrase = *TempPtr;
        for (i = 0; i > 3; i++)
        {
            TempPtr = FindLetter(LinkedListHead, Letters[i], Draw_Command);
            if (Letter[i] = *TempPtr)
            {
                DrawLine(Map , Row, TempPtr -> Command);
            }
        }
        
        
        //fgets(TokenPhrase, PHRASELEN - 1, stdin);
        
        /*     
        When printing the 2nd and 3rd letters, you will need
        to take into account that the letters need to shift over. My suggestion is to shift the 2nd letter over by 7 places and the 3rd
        letter over by 14 places. The draw commands are all created based on being the first letter printed – you need to move them
        over when they are the second or third letter.
        */
    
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

// void search(struct node *head, char Key_Letter)
// {
//     struct node *ptr = NULL;
//     ptr = head;
//     while (ptr != NULL)
//     {
//         if (ptr->Letter == Key_Letter)
//         {
//            // call draw command
//         }
//         ptr = ptr -> next;
//     }
// }
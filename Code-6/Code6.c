/* 
 * File: main.c
 * Created on April 9, 2021, 4:50 PM
 * Name: Yeabsra Gebremeskel
 * UTA ID: 
 * 
 */
/* Coding Assignment 6 */

/* Add necessary includes */
#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#include <ctype.h>
#include "GameLib.h"
#include "FileLib.h"

int main(int argc, char *argv[], char mode)
{
	char Phrase[MAX_INPUT] = {};
	char DashedPhrase[MAX_INPUT] = {};
	char UpperPhrase[MAX_INPUT] = {};
	int Strikes = 0;
	int i;
	
	File_Info Array_File_Info[MAX_ENTRIES] = {};
	
	//Call OpenFile
	FILE *OpenMyfile = OpenFile(argc, argv, mode);

	/* Call StartGame and pass in Phrase */
    int index = StartGame(Phrase, OpenMyfile, Array_File_Info);
	
    /* Call DashIt and pass in Phrase and DashedPhrase */
	DashIt(Phrase,  DashedPhrase);
        
    /* uppercase Phrase */        
    int PhraseLen = strlen(Phrase);
    for (i = 0; i < PhraseLen; i++) 
    {
        UpperPhrase[i] = toupper(Phrase[i]);
    }
	printf("\nHere's the phrase you need to guess\n");

	do
	{
        /* if !(call GuessALetter and pass Phrase, DashedPhrase and UpperPhrase) */
        if (!(GuessALetter(Phrase, DashedPhrase, UpperPhrase))) 
        {        		        
            Strikes++;
		    printf("\nStrike %d", Strikes);
        }
	}
	/* while (call strchr() with DashedPhrase with -)
     *  AND strike counter is less than strikes define */ 
    while ((strchr(DashedPhrase, '-')) && (Strikes < STRIKES));
    
    if (Strikes < STRIKES)
    {
        printf("\n\nYou figured it out!!\n\nThe phrase was \n\n%s", Phrase);
        printf("\n\nYOU WIN!!!!\n");
		WriteFile (Array_File_Info, index, OpenMyfile);
    }
    else
    {            
        printf("\n\n");
        printf("%d STRIKES - YOU'RE OUT!!\n\n", STRIKES);                
        printf("Game over\n\n");
    }
    
	return 0;
}

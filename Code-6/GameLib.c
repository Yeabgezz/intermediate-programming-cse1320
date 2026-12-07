/* 
 * File: GameLib.c
 * Created on April 9, 2021, 6:57 PM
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
StartGame()
Parameters Empty array for chosen phrase, File Handle, Array of Phrases
Return Value The index of the chosen phrase from the array of phrases
Replace the include for PhraseBank.txt with a call to ReadFileIntoArray(). If ReadFileIntoArray() returns
0, then print “All of the games have been played - please reload file” and use exit(0) to stop the
program. Change the welcome to the game message to match what type of information you are using for your game. Change
your menu to display the information as shown the sample output. Function DashIt() no longer needs to be called inside
StartGame() since the menu no longer uses the actual phrases to be guessed. ReadFileIntoArray() will return the
number of records it read and that value should be used to display the menu. StartGame() will now return the index from
the array of the chosen entry. The rest of the functions in GameLib.c should have no changes.
*/


int StartGame(char ChosenPhrase[], FILE *OpenMyfile, File_Info Array_File_Info[])
{
	char DashPhrase[MAX_INPUT] = {};
	int index = 0;
	int Choice = 0;
	int i = 0;
	
	/* put an include here to include PhraseBank.txt in your program */
    //#include "PhraseBank.txt"
    int MenuCount = ReadFileIntoArray(Array_File_Info, OpenMyfile);
	
	if(MenuCount == 0)
	{
    	perror("All of the games have been played -please reload file");
    	exit(0);
	}

	printf("\n\nWelcome to %d STRIKES - YOU'RE OUT - the CSE version\n\n", STRIKES);
	printf("Please pick a phrase from the following menu\n\n");

	for(i = 0; i < MenuCount; i++)
	{
		CheckPhrase(Array_File_Info[i].Song_Title);
        printf("%d. %s's song that was released in %s on the album %s.\n", i + 1, 
		       Array_File_Info[i].Artist,Array_File_Info[i].Release_Date,Array_File_Info[i].Album_Name);
	}
	
	printf("\nEnter choice : ");
	scanf("%d", &Choice);
	getchar();

    while((Choice < 1) || (Choice > MenuCount))
	{
		printf("You entered an invalid choice.\nPlease reenter ");
		scanf("%d", &Choice);
	}
	
	/* copy the phrase from PhraseBank based on Choice into ChosenPhrase */ 
	strcpy(ChosenPhrase, Array_File_Info[Choice - 1].Song_Title);
	index = Choice - 1 ;
	return index;
}
//-------------------------------------------------------------------------------------------------------


void CheckPhrase(char *Phrase)
{
	/* Declare a char pointer named FindDash and initialize it to NULL */
    char *FindDash = NULL;
    
	/* call strchr() with Phrase and a dash and store the result in FindDash.*/
	FindDash = strchr(Phrase, '-');
    /* If that value is not NULL, then you found a dash*/

	if (FindDash != NULL) 
	{
		printf("\n\"%s\" contains a dash in position %d!!\n", Phrase, abs(Phrase-FindDash)+1);
		printf("\nYou broke the rules.  We can't play.  BYE!!\n\n");
		/* exit the program */
		exit(0);
	}
}

//-------------------------------------------------------------------------------------------------
int GuessALetter(char Phrase[], char DashedPhrase[], char UpperPhrase[])
{
	char Guess;
	char *FindGuess = NULL;
	char UpperPhraseCopy[MAX_INPUT];
	int FoundALetter = 0;
	
	/* copy UpperPhrase into UpperPhraseCopy */
	strcpy(UpperPhraseCopy, UpperPhrase);
		
	printf("\n\n%s", DashedPhrase);	
	printf("\n\nGuess a letter : ");
	scanf(" %c", &Guess);
	getchar();
	/* uppercase Guess */
	Guess = toupper(Guess);
	
	/* Use strchr() to look for Guess in UpperPhraseCopy.  Store the result of strchr() */
	/* in FindGuess*/
	FindGuess = strchr(UpperPhraseCopy, Guess);
	
	/* while FindGuess is not NULL */
    while (FindGuess != NULL)
	{
		FoundALetter = 1;
		DashedPhrase[FindGuess - UpperPhraseCopy] = Phrase[FindGuess - UpperPhraseCopy];
		
        /* Dereference FindGuess and set it to a dash */
        *FindGuess = '-';
	    /* Call strchr() again */
        FindGuess = strchr(UpperPhraseCopy, Guess);
	}
	return FoundALetter;
}

void DashIt(char *Phrase, char DashPhrase[])
{
	char *ReplaceIt;
	char Alphabet[] = "ABCDEFGHIJKLMNOPQRSTUVWXYZ";
	int i = 0;

	/* Put the uppercase version of Phrase into DashPhrase */
	
	int PhraseLen = strlen(Phrase);
    for (i = 0; i <= PhraseLen; i++)
	{
		DashPhrase[i] = toupper(Phrase[i]);
	}

	/* Call strpbrk() with DashPhrase and Alphabet and save the result in ReplaceIt */
    ReplaceIt = strpbrk(DashPhrase, Alphabet);

	/* while ReplaceIt is not NULL */
	while (ReplaceIt != NULL) 
	{
		/* Dereference ReplaceIt and set it to a dash */
		*ReplaceIt = '-';		
		/* Call strpbrk() again */
		ReplaceIt = strpbrk(DashPhrase, Alphabet);
	}
}



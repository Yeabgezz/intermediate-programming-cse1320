/* 
 * File:   GameLib.h
 * Author: Yeabsra Gebremeskel
 * ID Number 
 *  Created on April 23, 2021, 7:43 PM
 */


    #ifndef _GAMELIB_H_
    #define _GAMELIB_H_

    #include <stdio.h>

    #define MAX_INPUT 81
    #define STRIKES 3
    #define MAX_ENTRIES 100
    
    typedef struct 
    { 
        char *Artist;
        char *Song_Title;
        char Release_Date[5];
        char *Album_Name;
    } 
	File_Info;

    
    int StartGame(char ChosenPhrase[], FILE *OpenMyfile, File_Info Array_File_Info[]);
    int GuessALetter(char Phrase[], char PhraseCopy[], char UpperPhrase[]);
    void DashIt(char *Phrase, char DashPhrase[]);
    void CheckPhrase(char *Phrase);




#endif


/* 
 * File:   GameLib.h
 * Author: Yeabsra Gebremeskel
 * ID Number 
 * Created on April 9, 2021, 6:55 PM
 */


#ifndef _GAMELIB_H_
#define _GAMELIB_H_

#include <stdio.h>

#define MAX_INPUT 81
#define STRIKES 3

void StartGame(char ChosenPhrase[]);
int GuessALetter(char Phrase[], char PhraseCopy[], char UpperPhrase[]);
void DashIt(char *Phrase, char DashPhrase[]);
void CheckPhrase(char *Phrase);

#endif

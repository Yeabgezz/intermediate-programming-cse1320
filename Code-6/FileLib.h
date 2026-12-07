
/* 
 * File:   FileLib.h
 * Author: yeabg
 *
 * Created on April 25, 2021, 1:55 PM
 */

#ifndef FILELIB_H
#define FILELIB_H

#include <stdio.h>

FILE *OpenFile(int argc, char *argv[], char mode);
int ReadFileIntoArray(File_Info Array_File_Info[], FILE *OpenMyfile);
void WriteFile (File_Info Array_File_Info[], int index, FILE *OpenMyfile);

#endif /* FILELIB_H */

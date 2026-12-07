/* 
 * File: main.c
 * Created on March 2, 2021, 10:07 PM
 * Name: Yeabsra Gebremeskel
 * UTA ID: 
 * 
 */

#include<stdio.h>
#include<string.h>
#include<ctype.h>
#include<stdlib.h>
#include <time.h>

void Filling_Bingo_Card(int bingo[5][5], int size);
void Print_Bingo_Card(int array[5][5], int size);
int Change_num0(int array[5][5], int size, int Num_Exists);
int Winner_Check(int array[5][5], int size);
int Generate_machine_choice(int Used_Num[75]);
int Generate_bingo_numbers(int In_column[5], int size, int column_number);

int main() 
{
    srand(time(0));

    int bingo[5][5] = {};
    int size = 5;

    int Used_Num[75] = {};
    int Machine_Choice;
    char Answer;
    int Counter = 0;


    Filling_Bingo_Card(bingo, size);

    while ((Winner_Check(bingo, size) == 0)) 
    {
        Print_Bingo_Card(bingo, size);
        Machine_Choice = Generate_machine_choice(Used_Num);
        Used_Num[Counter] = Machine_Choice;
        Counter++;

        //-----------------------------------------------------------------------------------------------------------------        
        if (Machine_Choice >= 1 && Machine_Choice <= 15) 
        {
            printf("\n\nThe next number is: B%d\n", Machine_Choice);
            printf("Do you have the number? (Y/N): ");
            scanf(" %c", &Answer);
        } 
        else if (Machine_Choice >= 16 && Machine_Choice <= 30) 
        {
            printf("\n\nThe next number is: I%d\n", Machine_Choice);
            printf("Do you have the number? (Y/N): ");
            scanf(" %c", &Answer);
        } 
        else if (Machine_Choice >= 31 && Machine_Choice <= 45) 
        {
            printf("\n\nThe next number is: N%d\n", Machine_Choice);
            printf("Do you have the number? (Y/N): ");
            scanf(" %c", &Answer);
        } 
        else if (Machine_Choice >= 46 && Machine_Choice <= 60) 
        {
            printf("\n\nThe next number is: G%d\n", Machine_Choice);
            printf("Do you have the number? (Y/N): ");
            scanf(" %c", &Answer);
        } 
        else if (Machine_Choice >= 61 && Machine_Choice <= 75) 
        {
            printf("\n\nThe next number is: O%d\n", Machine_Choice);
            printf("Do you have the number? (Y/N): ");
            scanf(" %c", &Answer);
        }
        //------------------------------------------------------------------------------------------------------------------
        if ((Answer == 'Y') && Change_num0(bingo, size, Machine_Choice) == 0) 
        {
            printf("That value is not on your BINGO card - are you trying to cheat??\n");
        }
        if ((Answer == 'Y') && Change_num0(bingo, size, Machine_Choice) == 1) 
        {
            printf("\n");
        } 
        else 
        {
            printf("\n");
        }
    }
    return (EXIT_SUCCESS);
}
//---------------------------------------------------------------------------------------------------------------------------

void Print_Bingo_Card(int array[5][5], int size) 
{
    char X;
    // Printing the line BINGO 
    printf("\n%6c%10c%10c%10c%10c\n", 'B', 'I', 'N', 'G', 'O');

    // Printing the -- lines
    for (int k = 0; k <= 50; k++) 
    {
        printf("-");
    }

    // Printing the line in between the BINGO and the numbers
    printf("\n");

    //Printing the numbers 
    for (int i = 0; i < size; i++) 
    {
        printf("|");
        for (int j = 0; j < size; j++) 
        {
            if (array[i][j] == 0) 
            {
                printf("%5c %4c", 'X', '|');
            } 
            else 
            {
                printf("%5d %4c", array[i][j], '|');
            }
        }
        printf("\n");
    }

    // Print the last -- lines
    for (int k = 0; k <= 50; k++) 
    {
        printf("-");
    }
    printf("\n");
}
//---------------------------------------------------------------------------------------------------------------------------

int Generate_bingo_numbers(int In_column[5], int size, int column_number) 
{
    int Unique_Num;
    int Run_loop = 1;


    while (Run_loop == 1) 
    {
        int Number_is_unique = 1;
        Unique_Num = rand() % 15 + (15 * column_number) + 1;
        for (int i = 0; i < size; i++) 
        {
            if (Unique_Num == In_column[i]) 
            {
                Number_is_unique = 0;
            }
        }
        if (Number_is_unique == 1) 
        {
            Run_loop = 0;
        }
    }

    return Unique_Num;
}
//------------------------------------------------------------------------------------------------------------------------------

void Filling_Bingo_Card(int bingo[5][5], int size) 
{

    for (int i = 0; i < size; i++) 
    {
        int In_column[5];
        for (int j = 0; j < size; j++) 
        {
            bingo[j][i] = Generate_bingo_numbers(In_column, size, i);
            // j follwed by i is because we want it to go column by column 
            // so i is the column number and j is the row number
            In_column[j] = bingo[j][i];
        }
    }
    bingo[2][2] = 0;
}
//----------------------------------------------------------------------------------------------------------------------------------

int Generate_machine_choice(int Used_Num[75]) 
{
    int Machine_Choice;
    int Bingo_Numbers = 75;
    int x = 1;

    while (x == 1) 
    {
        int flag = 1;
        Machine_Choice = rand() % Bingo_Numbers;
        for (int i = 0; i < 75; i++) 
        {
            if (Machine_Choice == Used_Num[i]) 
            {
                flag = 0;
            }
        }
        if (flag == 1) 
        {
            x = 0;
        }
    }
    return Machine_Choice;
}
//------------------------------------------------------------------------------------------------------------------------------

int Change_num0(int array[5][5], int size, int Num_Exists) 
{
    int x = 0;
    for (int i = 0; i < size; i++) 
    {
        for (int j = 0; j < size; j++) 
        {
            if (array[i][j] == Num_Exists) 
            {
                array[i][j] = 0;
                x = 1;
            }
        }
    }
    return x;
}
//------------------------------------------------------------------------------------------------------------------------------ 

int Winner_Check(int array[5][5], int size) 
{
    int x = 0;

    for (int i = 0; i < size; i++) 
    {
        if (array[i][0] == 0 && array[i][1] == 0 && array[i][2] == 0 && array[i][3] == 0 && array[i][4] == 0) 
        {
            Print_Bingo_Card(array, size);
            printf("You filled out a row - BINGO!!!\n");
            x = 1;
        } 
        else if (array[0][i] == 0 && array[1][i] == 0 && array[2][i] == 0 && array[3][i] == 0 && array[4][i] == 0) 
        {
            Print_Bingo_Card(array, size);
            printf("You filled out a column - BINGO!!!\n");
            x = 1;
        } 
        else if ((array[0][i] == 0 && array[1][i] == 0 && array[2][i] == 0 && array[3][i] == 0 && array[4][i] == 0
                && array[i][0] == 0 && array[i][1] == 0 && array[i][2] == 0 && array[i][3] == 0 && array[i][4] == 0)) 
        {
            Print_Bingo_Card(array, size);
            printf("You filled out a row and a column - BINGO!!!\n");
            x = 1;
        }
    }
    if ((array[0][0] == 0 && array[1][1] == 0 && array[2][2] == 0 && array[3][3] == 0 && array[4][4] == 0) || (array[4][0] == 0 && array[3][1] == 0 && array[2][2] == 0 && array[1][3] == 0 && array[0][4] == 0)) 
    {
        Print_Bingo_Card(array, size);
        printf("You filled out a diagonal - BINGO!!!\n");
        x = 1;
    }
    return x;
}
/* 
 * File: main.c
 * Created on February 12, 2021, 10:12 PM
 * Name: Yeabsra Gebremeskel
 * UTA ID: 
 * 
 */

#include <stdio.h>
#include <stdlib.h>

#define BITS 8

void ConvertDecimalToBinary(int number, char Binary[]);

int main() 
{
    int num1;
    int num2;
    char op[3];
    // we made is three because we might use 3 operators at once like >> or <<
    // and in arrays the last one is always '\0'
    op[2] = '\0';


    printf("Bitwise Calculator\n\n");
    printf("Enter two base 10 values with a bitwise operator to see the decimal result and the binary result. The format is\n\n");
    printf("FirstNumber BitwiseOperator SecondNumber\n\n");
    printf("For example, enter the expression\n\n");
    printf("2 & 3\n\n");
    printf("This calculator can be used with &, |, ^, << and >>\n\n");
    printf("Please note that the spaces between numbers and operator is essential and the two entered values must be between 0 and 255\n\n");
    printf("Enter expression ");
    scanf("%d %s %d,", &num1, op, &num2);

    if (num1 < 0 || num1 > 255 || num2 < 0 || num2 > 255) 
    {
        printf("The entered expression contains out of range values.\n\n");
        printf("Please reenter the expression using values between 0 and 255.\n\n");
        printf("Enter expression ");
        scanf("%d %s %d,", &num1, op, &num2);
    } 
    else 
    {
        if (!(op[0] == '&' || op[0] == '|' || op[0] == '^' || (op[0] == '<' && op[1] == '<') || (op[0] == '>' && op[1] == '>'))) 
        {
            printf("Operator %s is not supported by this calculator\n", op);
            printf("Enter expression ");
            scanf("%d %s %d,", &num1, op, &num2);
        }
    }
//------------------------------------------------------------------------------------------------------------------------------------
    char BinaryNum1[BITS + 1];
    char BinaryNum2[BITS + 1];
    char BinaryFinal[BITS + 1];
    BinaryNum1[BITS] = '\0';
    BinaryNum2[BITS] = '\0';
    BinaryFinal[BITS] = '\0';
    //[BITS + 1] because of '\0'

    ConvertDecimalToBinary(num1, BinaryNum1);
    ConvertDecimalToBinary(num2, BinaryNum2);

    if (op[0] == '&') 
    {
        int BinBase10 = num1 & num2;
        printf("\nIn base 10...\n\n");
        printf("%d %s %d = %d\n\n", num1, op, num2, BinBase10);

        ConvertDecimalToBinary(BinBase10, BinaryFinal);
        printf("In %d-bit base 2...\n\n", BITS);

        printf("%10s\n", BinaryNum1);
        printf("%s\n", op);
        printf("%10s\n", BinaryNum2);

        // for the space before the = symbol
        for (int i = 0; i < 2; i++) 
        {
            printf(" ");
        }

        // for the equal sign 
        for (int j = 0; j < BITS; j++)
        {
            printf("=");
        }
        printf("\n%10s", BinaryFinal);
        printf("\n\n");
    }       
//-------------------------------------------------------------------------------------------------------------------------------------
    else if (op[0] == '|') 
    {
        int BinBase10 = num1 | num2;
        printf("\nIn base 10...\n\n");
        printf("%d %s %d = %d\n\n", num1, op, num2, BinBase10);

        ConvertDecimalToBinary(BinBase10, BinaryFinal);
        printf("In %d-bit base 2...\n\n", BITS);

        printf("%10s\n", BinaryNum1);
        printf("%s\n", op);
        printf("%10s\n", BinaryNum2);

        // for the space before the = symbol
        for (int i = 0; i < 2; i++) 
        {
            printf(" ");
        }

        // for the equal sign 
        for (int j = 0; j < BITS; j++) 
        {
            printf("=");
        }
        printf("\n%10s", BinaryFinal);
        printf("\n\n");
    }       
//--------------------------------------------------------------------------------------------------------------------------------------
    else if (op[0] == '^') 
    {
        int BinBase10 = num1 ^ num2;
        printf("\nIn base 10...\n\n");
        printf("%d %s %d = %d\n\n", num1, op, num2, BinBase10);

        ConvertDecimalToBinary(BinBase10, BinaryFinal);
        printf("In %d-bit base 2...\n\n", BITS);

        printf("%10s\n", BinaryNum1);
        printf("%s\n", op);
        printf("%10s\n", BinaryNum2);

        // for the space before the = symbol
        for (int i = 0; i < 2; i++) 
        {
            printf(" ");
        }

        // for the equal sign 
        for (int j = 0; j < BITS; j++) 
        {
            printf("=");
        }
        printf("\n%10s", BinaryFinal);
        printf("\n\n");
    }
//--------------------------------------------------------------------------------------------------------------------------------------
    else if (op[0] == '>') 
    {
        int BinBase10 = num1 >> num2;
        printf("\nIn base 10...\n\n");
        printf("%d %s %d = %d\n\n", num1, op, num2, BinBase10);

        ConvertDecimalToBinary(BinBase10, BinaryFinal);
        printf("In %d-bit base 2...\n\n", BITS);

        printf("%s ", BinaryNum1);
        printf("%s ", op);
        printf("%d\n\n", num2);

        printf("%s", BinaryFinal);
        printf("\n\n");
    }      
//--------------------------------------------------------------------------------------------------------------------------------------
    else if (op[0] == '<') 
    {
        int BinBase10 = num1 << num2;
        printf("\nIn base 10...\n\n");
        printf("%d %s %d = %d\n\n", num1, op, num2, BinBase10);

        ConvertDecimalToBinary(BinBase10, BinaryFinal);
        printf("In %d-bit base 2...\n\n", BITS);

        printf("%s ", BinaryNum1);
        printf("%s ", op);
        printf("%d\n\n", num2);

        printf("%s", BinaryFinal);
        printf("\n\n");
    }
    return 0;
}
//--------------------------------------------------------------------------------------------------------------------------------------

void ConvertDecimalToBinary(int number, char Binary[])
{
    int i;
    int rem;
    for (i = BITS; i > 0; i--) 
    {
        rem = number & 1; // number % 2
        if (rem == 1)
        {
            Binary[i - 1] = '1'; // odd
        } 
        else 
        {
            Binary[i - 1] = '0'; // even
        }
        number = number >> 1; // number / 2
    }
}

// Yeabsra Gebremeskel
//

//the outermost loop determines the number of blocks of stars
//the middle loop determines the number of rows per block
//the innermost loop determines the number of stars per row.


#include <stdio.h>

int main()
{
    int i;
    int j;
    int k;
    int i_start;
    int i_end;
    int j_start;
    int j_end;
    int k_start;
    int k_end;
    
    
    printf("Enter i's starting value: ");
    scanf("%d", & i_start);
    printf("Enter i's ending value: ");
    scanf("%d", & i_end);
    
    
    printf("Enter j's starting value: ");
    scanf("%d", & j_start);
    printf("Enter j's ending value: ");
    scanf("%d", & j_end);
    

    printf("Enter k's starting value: ");
    scanf("%d", & k_start);
    printf("Enter k's ending value: ");
    scanf("%d", & k_end);
    
    printf("\n\n");

    
    for (i = i_start; i < i_end; i++)
    {
        for (j = j_start; j < j_end; j++)
        {
            for (k = k_start; k < k_end; k++)
            {
                printf("*");
            }
            printf("\n");
        }
        printf("\n");
    }
    return 0;
}

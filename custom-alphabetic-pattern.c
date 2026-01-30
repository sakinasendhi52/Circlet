/*DEVELOP A PROGRAM THAT PRINTS THE GIVEN CUSTOM ALPHABETIC PATTERN USING A NESTED FOR LOOP.
 * * * * *
 *       *
 * * * * *
 *
 *
 
 */

#include <stdio.h>
#include <conio.h>

int main()
{

    printf("CUSTOM ALPHABETIC PATTERN\n");

    for (int i = 1; i <= 5; i++)
    {
        // inner for loop
        if (i == 1 || i == 3)
        {
            for (int j = 1; j <=5; j++)
            {
                printf("* ");
            }
            printf("\n");
        }
        else if(i == 2){
            for(int j=1; j<=5; j++){
                if(j==1 || j==5){
                    printf("* ");
                }
                else{
                    printf("  ");
                }
            }
            printf("\n");
        }
        else{
            printf("*");
            printf("\n");
        }
    }
    return 0;
}
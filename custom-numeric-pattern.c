/*DEVELOP A PROGRAM THAT PRINTS THE GIVEN CUSTOM NUMERIC PATTERN USING A NESTED FOR LOOP.
   1                 1
   1 2             2 1
   1 2 3         3 2 1
   1 2 3 4     4 3 2 1
   1 2 3 4 5 5 4 3 2 1
*/

#include<stdio.h>
#include<conio.h>

int main(){

    printf("CUSTOM NUMERIC PATTERN\n");

    for(int i=1;i<=5;i++){
        //inner for loop for numbers
        for(int j=1;j<=i;j++){
            printf("%d ",j);
        }
        //inner for loop for space
        for(int k=i;k<5;k++){
            printf("    ");
        }
        //inner for loop for numbers
        for(int j=i;j>=1;j--){
            printf("%d ",j);
        }
        printf("\n");
    }
    return 0;
}
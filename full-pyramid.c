/*DEVELOP A PROGRAM THAT PRINTS THE GIVEN FULL PYRAMID PATTERN USING A NESTED FOR LOOP.
           5 
         4 5 4    
       3 4 5 4 3
     2 3 4 5 4 3 2
   1 2 3 4 5 4 3 2 1
*/

#include<stdio.h>
#include<conio.h>

int main(){
    int k;

    printf("FULL PYRAMID PATTERN\n");

    //outer for loop for rows
    for(int i=5;i>=1;i--){
        //inner for loop for space
        for(int j=i;j>0;j--){
            printf("  ");
        }
        //inner for loop for numbers
        for(k=i;k<=5;k++){
            printf("%d ",k);
        }
        //condition
        if(i<5){
            //inner for loop for numbers
            for(int l=4;l>=i;l--){
                printf("%d ",l);
            }
        }
        printf("\n");
    }

    return 0;
}

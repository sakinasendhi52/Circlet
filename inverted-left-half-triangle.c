/*DEVELOP A PROGRAM THAT PRINTS THE GIVEN INVERTED LEFT HALF TRIANGLE PATTERN USING A NESTED FOR LOOP.
   1 0 1 0 1
     1 0 1 0
       1 0 1
         1 0
           1
*/

#include<stdio.h>
#include<conio.h>

int main(){
    int i,j,k;

    printf("INVERTED LEFT HALF TRIANGLE PATTERN\n");

    //outer for loop for rows
    for(i=5;i>0;i--){
        //inner for loop for space
        for(j=i;j<5;j++){
            printf("  ");
        }
        //inner for loop for numbers
        for(k=1;k<=i;k++){
            printf("%d ",k%2);
        }
        printf("\n");
    }
    return 0;
}

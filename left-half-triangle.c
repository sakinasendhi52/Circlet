/*DEVELOP A PROGRAM THAT PRINTS THE GIVEN LEFT HALF TRIANGLE PATTERN USING A NESTED FOR LOOP.
            5
          4 5
        3 4 5
      2 3 4 5
    1 2 3 4 5
*/

#include<stdio.h>
#include<conio.h>

int main(){
    int i,j,k;

    printf("LEFT HALF PYRAMID PATTERN\n");

    //outer for loop for rows
    for(i=5;i>=1;i--){
        //inner for loop for space
        for(j=i;j>1;j--){
            printf("  ");
        }
        //inner for loop for numbers
        for(k=i;k<=5;k++){
            printf("%d ",k);
        }
        printf("\n");
    }
    return 0;
}

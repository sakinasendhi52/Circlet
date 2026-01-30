/*DEVELOP A PROGRAM THAT PRINTS THE GIVEN RIGHT HALF TRIANGLE PATTERN USING A NESTED FOR LOOP.
    41
    41 42
    41 42 43
    41 42 43 44
    41 42 43 44 45
*/

#include<stdio.h>
#include<conio.h>

int main(){
    int i,j;
    printf("RIGHT HALF TRIANGLE PATTERN\n");
    for(i=41;i<=45;i++){
        for(j=41;j<=i;j++){
            printf("%d ",j);
        }
        printf("\n");
    }
    return 0;
}

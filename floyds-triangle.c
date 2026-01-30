/*DEVELOP A PROGRAM THAT PRINTS THE GIVEN FLOYDS'S TRIANGLE PATTERN USING A NESTED FOR LOOP.
    11
    12 13
    14 15 16
    17 18 19 20
*/

#include<stdio.h>
#include<conio.h>

int main(){
    int i,j,n=11;
    printf("FLOYD'S TRIANGLE PATTERN\n");
    for(i=1;i<5;i++){
        for(j=i;j>0;j--){
            printf("%d ",n);
            n++;
        }
        printf("\n");
    }
    return 0;
}

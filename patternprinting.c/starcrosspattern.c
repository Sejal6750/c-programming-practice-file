#include<stdio.h>
int main(){
    int n;
    printf("enter the number of rows:");
    scanf("%d ",&n);
    for(int i=1; i<=5; i++)
    {
        for(int j=1; j<=5; j++){
            if(j==i || i==j)
            printf(" * ");
            else{
                printf("   ");
            }
            if(i+j==6){
                printf(" * ");
            }
            else{
                printf("   ");
            }
        }
        printf("\n");
    }
    return 0;
}
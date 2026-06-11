#include<stdio.h>
int main(){
    for(int i=1; i<=5; i++)
    {
        if(i%2!=0)
        {
            for( int j=1; j<=i; j++)
            {
                printf("%d ",j);
            }
        }
        else{
            char ch ='A';
            for(int j=1; j<=i; j++){
                printf("%c ",ch);
                ch++;
            }
        }
        printf("\n");
    }
    return 0;
}
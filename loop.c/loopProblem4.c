// print the table of n. here n is taken as input from the user will input
#include<stdio.h>
int main(){
    int n;
    printf("enter a number:");
    scanf("%d",&n);
    for(int i=0; i<=10*n; i++){
        if(i%n==0){
            printf("%d\n", i);
        }
    }
    return 0;
}
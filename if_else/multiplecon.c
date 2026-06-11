#include<stdio.h>
int main(){
    int n;
    printf("enter a number:");
    scanf("%d",&n);
    if(n>99 && n<1000){
        printf("the given number is three digit");
    }
    else{
        printf("the given number is non three digit number");
    }
    return 0;
}
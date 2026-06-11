#include<stdio.h>
int main(){
    int n;
    printf("enter a number:");
    scanf("%d",&n);
    int sum=0;
    int reverse=0;
    while(n>0){
        reverse =reverse*10+n%10;
        sum=sum+n%10;
        n=n/10;
    }
    printf("Sum of digits: %d", sum);
    printf("\nReverse of the number: %d", reverse);
    return 0;
}
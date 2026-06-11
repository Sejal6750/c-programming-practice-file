//wap to print sum of even digits of a number
#include<stdio.h>
int main(){
    int n;
    printf("enter a number:");
    scanf("%d",&n);
    int sum=0;
    while(n>0){
        if(n%2==0)
        sum=sum+n%10;
        n=n/10;
    }
    printf("Sum of even digits: %d", sum);
    return 0;
}
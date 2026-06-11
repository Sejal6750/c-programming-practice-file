#include<stdio.h>
int main(){
    int a,b;
    printf("enter dividend :");
    scanf("%d",&a);
    printf("enter divisor :");
    scanf("%d",&b);
    int r=a % b;
    printf(" the remainder when  %d is dividend by %d is:%d",a,b);
    return 0;
}
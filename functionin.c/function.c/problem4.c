// if a three number is input through the kyeboard, WAP to calculate the sum of its digits.
#include<stdio.h>
int main(){
    int a,b,c;
    printf("Enter 1st number a:");
    scanf("%d",&a);
    printf("Enter 2st number b:");
    scanf("%d",&b);
    printf("Enter 3st number c:");
    scanf("%d",&c);
    int sum=a+b+c;
    printf("the sum of three number is:%d",sum);
    return 0;
}
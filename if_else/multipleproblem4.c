//take 4 positive integers input and print the greatest
#include<stdio.h>
int main(){
    int a,b,c,d;
    printf("enter number:");
    scanf("%d", & a);
    printf("enter number:");
    scanf("%d", & b);
    printf("enter number:");
    scanf("%d", & c);
    printf("enter number:");
    scanf("%d", & d);
    if(a>b && a>c && a>d )
    {
        printf("%d a is greatest", a);
    }
    else{
        printf("\n%d a is lesser",a);
    }
    if(b>a && b>c && b>d)
    {
        printf("\n%d b is greatest" , b);
    }
    else{
        printf("\n%d b is lesser",b);
    }
    if(c>a && c>b && c>b)
    {
        printf("\n%d c is greatest",c);
    }
    else{
        printf("\n%d c is lesser",c);
    }
    if(d>a && d>b && d>c)
    {
        printf("\n%d d is greatest",d);
    }
    else{
        printf("\n%d d is lesser",d);
    }
    return 0;
}
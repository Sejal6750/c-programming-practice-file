//take 3 positive integers input and printf the gratest of them
#include<stdio.h>
int main(){
    int a,b,c;
    printf("enter number:");
    scanf("%d",&a);
    printf("enter number:");
    scanf("%d",&b);
    printf("enter number:");
    scanf("%d", &c);
    if(a>b && b>c)
    {
        printf(" %d is grestest\n " , a);
    }
    else{
        printf(" %d  is lesser\n", a);
    }
    if(b>a && b>c){
    printf(" %d is grestest\n",b);
    }
    else{
        printf(" %d is lesser\n",b);
    }
    if(c>a && c>b)

    {
        printf("%d  is grestest\n",c);
    }
    else{
        printf(" %d is lesser\n",c);
    }
   return 0;
}
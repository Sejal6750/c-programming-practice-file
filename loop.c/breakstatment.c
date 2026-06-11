// wap to find out ig given number is prime or not
#include<stdio.h>
int main(){
    int n;
    printf("enter a number:");
    scanf("%d",&n);
    int a=0;
    for(int i=2; i<=n-1; i++){
        if(n%i==0){
            a=1;
            break;
        }
    }
    if(a==0)
        printf(" the given number is prime ");
        else
        printf("\n the given number is composite");
    return 0;
}
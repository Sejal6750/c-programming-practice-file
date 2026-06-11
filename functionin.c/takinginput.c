#include<stdio.h>
int main(){
    int x;
    printf("Enter a number x:");
    scanf("%d",&x);
    int y;
    printf("Enter a number y:");
    scanf("%d",&y);
    int z=x*y;
    printf("Multiplying og two number z:%d",z);
    int B=x+y+z;
    printf("\naddition of number B:%d",B);
    return 0;
}
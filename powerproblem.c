#include <stdio.h>
int main(){
    int a,b;
    printf("enter a first number:");
    scanf("%d",&a);
    printf("enter a second number:");
    scanf("%d",&b);
    int result = 1;
    for(int i=1; i<=b; i++){
        result*= a;
    }
    printf("%d raised to the power of %d is %d",a,b,result);
    return 0;
}


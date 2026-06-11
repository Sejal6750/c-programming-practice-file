// ternary operator 
//exp1 ? exp2 : exp3
#include <stdio.h>
int main()
{
    int n;
    printf("enter a number:");
    scanf("%d", &n);
    n%2==0 ? printf(" number is even") : printf("number is odd");
    return 0;
}
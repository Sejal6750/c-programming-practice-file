// Count the number of digits in a number
#include <stdio.h>
int main(){
    int n;
    printf( "enter a number:");
    scanf("%d",&n);
    int count=0;
    while(n>0){
        n=n/10;
        count++;
    }
    printf("Number of digits: %d", count);
    return 0;
}
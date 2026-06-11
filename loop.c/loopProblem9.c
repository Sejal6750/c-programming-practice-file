#include<stdio.h>
int main(){
    int n;
    printf("enter the numbers of term:");
    scanf("%d",&n);
    int a=3;
    for(int i=1; a>0; i++){
        printf(" %d ", a);
        a=a*4;
    }
    return 0;
}
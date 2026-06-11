//first nth fibonnaci series
#include<stdio.h>
int main(){
    int n,i,j,next;
    printf("enter the number of terms:");
    scanf("%d",&n);
    printf("Fibonacci series%dupto terms is:%d\n",n);
    int first=1;
    int second=1;
    for(i=1;i<=n;i++){
        printf("%d ",first);
        next=first+second;
        first=second;
        second=next;
    }
    return 0;
}
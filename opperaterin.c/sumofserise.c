//print the sum of this series 1-2+3-4+5-6+7-8+9-10........upto n
#include<stdio.h>
int main(){
    int n;
    printf("enter the numbers of terms:");
    scanf("%d",&n);
    int sum;
 for(int i=1; i<=n; i++){
        if(i%2==0){
        sum=-n/2;
        }
    else{
         sum=(n+1)/2;
    }
    }
    printf("the sum of the series is: %d", sum);
    return 0;
}
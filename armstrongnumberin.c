#include<stdio.h>
int main(){
    int i, temp, remainder, sum;
    printf("Armstrong numbers between 1 to 500 are:\n");
    for(i=1; i<=500; i++){
        temp=i;
        sum=0;
        while(temp>0){
            remainder=temp%10;
            sum=sum+(remainder*remainder*remainder);
            temp=temp/10;
        }
        if(sum==i){
            printf("%d ", i);
        }
    }
    return 0;
}
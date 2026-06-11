//wap to print odd number from 1 to 100
#include<stdio.h>
int main(){
    for(int i=1; i<=100; i++)
    {
        if(i%2==0) {//no is even
        continue;
    }
    printf("%d ",i);
}
    return 0;
}
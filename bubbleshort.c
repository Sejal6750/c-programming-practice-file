#include<stdio.h>
int main(){
    int i,j, a[5]={1,2,3,4,5},temp;
    for(i=0;i<5;i++){
        for(j=0;j<4-i;j++){
            if(a[j]>a[j+1]){
                temp=a[j];
                a[j]=a[j+1];
                a[j+1]=temp;
            }
        }
    }
    for(i=0;i<5;i++){
        printf("%d",a[i]);
    }
    return 0;
}
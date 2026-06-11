#include<stdio.h>
int main(){
    int i,j, min,temp, a[5]={5,4,3,2,1};
    for(i=0;i<4;i++){
        min=i;
        for(j=i+1; j<5; j++){
            if(a[min]>a[j]){
                min=j;
            }
        }
        temp=a[i];
        a[i]=a[min];
        a[min]=temp;
    }
    for(i=0;i<5;i++){
        printf("%d",a[i]);
    }
    return 0;
}
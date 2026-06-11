#include<stdio.h>
int main(){
    int i, a[5]={1,2,3,4,5}, key=3;
    for(i=0; i<5; i++){
        if(a[i]==key){
            printf("found %d",i);
            break;
        }

    }
    return 0;
}
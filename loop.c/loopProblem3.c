#include<stdio.h>
int main(){
    int n;
    for(int i=0; i<=190; i++){
        if(i%19==0){
            printf("%d\n", i);
        }
    }
    return 0;
}
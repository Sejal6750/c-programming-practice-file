#include<stdio.h>
int main(){
    int i, a[5] ={1,2,3,4,5}, mid, high=4, low=0, key=4;
    while(low<high){
       mid= (high+low)/2;
       if(a[mid]==key){
        printf("found %d",mid);
        break;
       }
       else if(a[mid]<key){
        low=mid+1;
       }
       else{
        high=mid-1;
       }
    }
    return 0;
}
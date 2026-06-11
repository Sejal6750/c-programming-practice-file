// display this AP 1,3,5,7,9...upto n term
#include<stdio.h>
int main(){
    int n;
    printf("enter the number of terms:");
    scanf("%d", &n);
    for(int i=4; i<=n; i=i+3){
        printf(" %d ", i);
    }
    return 0;
}
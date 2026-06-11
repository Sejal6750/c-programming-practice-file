// print the alphabet square pattern
#include<stdio.h>
int main(){
    int n;
    printf(" enter thr number of rows:");
    scanf("%d",&n);
    for(int i=65; i<=68; i++){
        for( int j=65; j<=68; j++){
            char ch= (char)j;
            printf("%c ", j);
        }
        printf("\n");
    }
    return 0;
}
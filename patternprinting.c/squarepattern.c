
 #include<stdio.h>
int main(){
 int n;
 printf(" enter the number :");
 scanf("%d",&n);
 for (int i=0; i<n;i++){
    for(int j=0; j<n; j++){
        printf("*");
    }
    printf("\n");
 }
return 0;
}

#include<stdio.h>
int main(){
    int rows;
    printf("enter the number of rows:");
    scanf("%d", &rows);
    for (int i=0; i<rows; i++){
        for (int j=0; j<rows; j++){
            printf("*");
        }
        printf("\n");
    }
    return 0;
}

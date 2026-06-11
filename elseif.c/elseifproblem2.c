#include<stdio.h>
int main(){
    int x1,y1,x2,y2,x3,y3;
    printf("enter first point: ",(x1,y1));
    scanf("%d %d", &x1, &y1);
    printf("enter second point: ",(x2,y2));
    scanf("%d %d", &x2, &y2);
    printf("enter third point: ",(x3,y3));
    scanf("%d %d", &x3, &y3);
    if((y1-y2)*(x1-x2)==(y1-y3)*(x1-x3)){
        printf("the points lie on the same line");
    }
    else{
        printf("the points do not lie on the same line");
    }
    return 0;
}
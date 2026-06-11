#include<stdio.h>
int main(){
    int length;
    printf("enter length :");
    scanf("%d",&length);
    int breadth;
    printf("enter breadth:");
    scanf("%d",&breadth);
    int area = length*breadth;
    int perimeter =2*(length + breadth);
    if(area>perimeter){
        printf("area is greater then perimeter");
    }
    if(area<perimeter){
        printf("area is less then perimeter");
    }
    if(area==perimeter){
        printf(" area is eqal to perimeter");
    }
    return 0;
}

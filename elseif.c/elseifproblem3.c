#include<stdio.h>
int main()
    {
        int x,y;
        printf("enter the coordinates of the point: ");
        scanf("%d %d", &x, &y);
            if(x==0 && y==0){
                printf("the point lies on the origin");}
        else if(y==0 && x!=0)
        {
            printf("the point lies on the x-axis");
        }
        else if(x==0 && y!=0){
            printf("the point lies on the y-axis");
        }
        else{
            printf("the point does not lie on the x-axis or y-axis");
        }
        return 0;
    }
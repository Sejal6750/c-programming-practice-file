//if the age of ram, shyam and ajay are input through the keyboard, WAP to determine the youngest of the three
#include<stdio.h>
int main()
    {
        int ram ,shyam ,ajay;
        printf("enter the age of ram:");
        scanf("%d", &ram);
        printf("enter the age of shyam:");
        scanf("%d", &shyam);
        printf("enter the age of ajay:");
        scanf("%d", &ajay);
        if(ram<shyam && ram<ajay)
        {
            printf("%d ram is youngest",ram);
        }
        else
        {
            printf("shyam is youngest");
        }
        if(ram<ajay && shyam<ajay)
        {
        printf(" ajay is youngest");
        }
        else{
            printf(" ram is youngest");
        }
        return 0;
    }

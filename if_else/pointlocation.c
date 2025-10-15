#include<stdio.h>
int main()
{
    int x,y,a;
    printf("enter the cordinates:\n");
    scanf("%d%d",&x,&y);
    if((x==0)&&(y==0))
    {
        printf("lies on origin\n");
        
    }
    else if(x==0)
    {
        printf("lie on y-axis\n");
    }
    else if(y==0)
    {
        printf("lie on x-axis\n");
    }
    
    else
    {
        
        printf("the point doesnot lie on x-axis or y-axis\n");
    }
}
#include<stdio.h>
int main()
{
    double x1,y1,x2,y2,x3,y3;
    double m1,m2;
    printf("enter the number:\n");
    scanf("%d%d%d%d%d%d",&x1,&y1,&x2,&y2,&x3,&y3);
    m1 = ((y2-y1)/(x2-x1));
    m2 = ((y3-y2)/(x3-x2));
    printf("the slope of mi and m2 are%d%d",m1,m2);
}
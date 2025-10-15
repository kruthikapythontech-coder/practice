#include <stdio.h>
int main()
{
    int a, b, c, d;
    printf("enter the number 1:");
    scanf("%d", &a);
    printf("enter the number 2:");
    scanf("%d", &b);
    printf("enter the number 3:");
    scanf("%d", &c);
    printf("enter the number 4:");
    scanf("%d",&d);
    if ((a > b) && (a > c) && (a > d))
    {
        printf("the A is greater\n ");
    }
    if ((b > a) && (b > c) && (b > d))
    {
        printf("the B is greater\t ");
    }
    if ((c > a) && (c > b) && (c > d))
    {
        printf("the C is greater \t");
    }
    if ((d > a) && (d > b) && (d > c))
    {
        printf("the d is greater \n");
    }

    return 0;
}
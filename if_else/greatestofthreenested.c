#include<stdio.h>
int main()
{
    int a, b, c;
    printf("enter the number 1:");
    scanf("%d", &a);
    printf("enter the number 2:");
    scanf("%d", &b);
    printf("enter the number 3:");
    scanf("%d", &c);
    if(a>b)
    {
        if(a>c)
        {
            printf("A is greater");
        }
        else{
            printf("C is greater");
        }
    }
    else
    {
        if(b>c)
        {
            printf("B is greater");
        }
        else{
            printf("C is greater");
        }
    }
}
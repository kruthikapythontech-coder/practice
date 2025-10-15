#include <stdio.h>
int main()
{
    int a, b, c;
    printf("enter the number 1:");
    scanf("%d", &a);
    printf("enter the number 2:");
    scanf("%d", &b);
    printf("enter the number 3:");
    scanf("%d", &c);
    if ((a+b>c)&&(b+c>a)&&(c+a>b))
    {
        printf("valid triangele ");
    }
    else
    {
        printf("Invalid triangele ");
    }

    return 0;
}
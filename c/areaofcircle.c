#include<stdio.h>
int main()
{
    float r;
    printf("enter radius:");
    scanf("%f",&r);
    float pi =3.1415;

    float area =  pi * r * r ;
    printf("the volume is:%f",area);
    return 0;
}
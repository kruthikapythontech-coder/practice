#include<stdio.h>
int main(){
    float x;
    printf("enter a decimal number : ");
    scanf("%f",&x);
    int y=x;
    // printf("the value of x is : ");
    // scanf("%d",&y);
    float z= x-y;
    printf("the value of z is: %f",z);
    return 0;
}
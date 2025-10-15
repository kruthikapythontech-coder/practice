#include<stdio.h>
int main()
{
   int n;
   printf("enter the number");
   scanf("%d",&n);
//    if((n>=5)&&(n<=10))
    if((n>=5)||(n<=10))
   {
    printf("the given number is greater than 5");
   }
   else
   {
    printf("the given number is not greater than 5 and less than 10");
    }
    return 0;
}

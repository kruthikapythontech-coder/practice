#include<stdio.h>
int main()
{
   int n;
   printf("enter the number");
   scanf("%d",&n);
   if((n%5==0)||(n%3==0))
   {
    if(n%15!=0)
    {
         printf("the given number is divisable by 5 or 3 but not 15");
    }
    
    else{
        printf("the given number is divisable by 15");

    }
    

        
   }
   else{
         printf("the given number is  not divisable by 5 and 3");
   }
   return 0;
}
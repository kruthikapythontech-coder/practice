#include<stdio.h>
int main()
{
   int cp,sp;
   printf("enter the cost price :");
   scanf("%d",&cp);
   printf("enter the seelling price:");
   scanf("%d",&sp);
   if(sp>cp)
   {
    printf("profit %d%d",sp,cp);
   }
   else if(cp>sp)
   {
    printf("loss %d%d",sp,cp);
   }
   else{
    printf("no profit,no loss %d%d",sp,cp);
    
    }
    return 0;
}
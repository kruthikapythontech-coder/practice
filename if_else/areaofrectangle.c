#include<stdio.h>
int main()
{
   int l,b,p,area;
   printf("enter the length:");
   scanf("%d",&l);
   printf("enter the breadth:");
   scanf("%d",&b);
   area=l*b;
   printf("area of rectangle is:%d\n",area);
   p=2*(l+b);
   printf("the perimeter is:%d\n",p);

   if(area>p)
   {
    printf("\nthe area of rect is greater than perimeter");
   }
   if(area<p)
   {
    printf("\nthe area of rect is lesser than perimeter");
   }
   if(area==p)
   {
    printf("\nthe area of rect is equal to the perimeter");
   }
    return 0;
}
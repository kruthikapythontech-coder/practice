#include <stdio.h>
int main()
{
    int ram,shyam,ajay;
    printf("enter the age of ram :");
    scanf("%d", &ram);
    printf("enter the age of shyam:");
    scanf("%d", &shyam);
    printf("enter the age of ajay:");
    scanf("%d", &ajay);
    if ((ram< shyam) && (ram<ajay))
    {
        printf("the ram is the youngest of the three\n ");
    }
    if ((shyam <ram) && (shyam <ajay))
    {
        printf("the shyam is the youngest of the three\n ");
    }
    if ((ajay <ram) && (ajay < shyam))
    {
        printf("the ajay is the youngest of the three\n ");
    }
    return 0;
}
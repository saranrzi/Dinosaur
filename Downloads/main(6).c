#include<stdio.h>

int main()
{
    int x,y,i;
    scanf("X = %d , Y = %d",&x,&y); 
    for (i = 1; i <= x; i++) 
    {
        printf("\n"); 
        for (int i = 1; i<= y;i++)
        {
            printf("*");
        }
    }
    if (x == 1) 
    {
        printf("\nThis is a line");}
    else if (x == 1 && y == 1)
         {
        printf("\nThis is a dot");}
     else if (x == y) 
   {printf("\nThis is a square!");
    }
    return (0);
}
#include <stdio.h>
int main()
{
    //T
    for (int i = 0; i <= 10; i++)
    {
        for (int j = 0; j <= 10; j++)
        {
            if (i == 0 || j == 5)
            {
                printf("*");
            }
            else
                printf(" ");
        }
        printf("\n");
    }
    printf("\n");
    printf("\n");
    //A
    for (int i = 0; i <= 10; i++)
    {
        for (int j = 0; j <= 9; j++)
        {
            if (j==0||j==9||(i==0&&(j<=9))||(i==5&&j<=9))
            {
                printf("*");
            }
            else
                printf(" ");
            
        }
        printf("\n");
    }
    printf("\n");
    printf("\n");
    //N
    for (int i = 0; i <= 10; i++)
    {
        for (int j = 0; j <= 10; j++)
        {
            if (j == 0 || j == 10 || j == i)
            {
                printf("*");
            }
            else
                printf(" ");
        }
        printf("\n");
    }
    printf("\n");
    printf("\n");
    //V
    for (int i = 0; i <= 10; i++)
    {
        for (int j = 0; j <= 21; j++)
        {

            if (j == i)
                printf("*");

            else if (j == 21 - i)
                printf("*");

            else
                printf(" ");
                
        }
        printf("\n");
    }
    printf("\n");
    printf("\n");
    //I
    for (int i = 0; i <= 10; i++)
    {
        for (int j = 0; j <= 10; j++)
        {
            if(i==0||i==10||j==5)
                printf("*");
            else
                printf(" ");
        }
        printf("\n");
    }
}
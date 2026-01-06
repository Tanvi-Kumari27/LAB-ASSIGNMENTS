#include <stdio.h>

int main()
{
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
    return 0;
}

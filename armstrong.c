#include <stdio.h>
#include <math.h>
int main()
{
    printf("armstrong numbers for 1 to 100 are: \n");
    int r, anum, num;
    for (int i = 1; i <= 1000; i++)
    {
        num = i;
        anum = 0;
        while (num > 0)
        {
            r = num % 10;
            anum = anum + pow(r, 3);
            num = num / 10;
        }
        if (i == anum)
        {
            printf("%d \n", i);
        }
    }
}
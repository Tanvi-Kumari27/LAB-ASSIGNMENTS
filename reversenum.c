#include <stdio.h>
int main()
{
    int num, count, b, c = 0;

    printf("enter a number");
    scanf("%d", &num);

    while (num != 0)
    {
        b = num % 10;
        c = (c * 10) + b;
        num = num / 10;
    }
    
    printf("%d", c);
}
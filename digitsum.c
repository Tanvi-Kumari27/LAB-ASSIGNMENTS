#include <stdio.h>
int main()
{
    int num, count = 0, rem, sum;
    printf("enter the number");
    scanf("%d", &num);
    int a = num;
    while (a > 0)
    {
        a = a / 10;
        count++;
    }
    for (int i = 0; i <= count; i++)
    {
        rem = num % 10;
        sum = sum + rem;
        num = num / 10;
    }
    printf("sum of digits is %d", sum);
} 
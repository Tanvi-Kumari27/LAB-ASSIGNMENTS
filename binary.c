#include <stdio.h>
#include <math.h>
int main()
{
    int num, a, rem, bin = 0, c = 0;
    printf("enter a number");
    scanf("%d", &num);
    a = num;
    while (a >= 0)
    {
        rem = a % 2;
        bin = bin + (rem * pow(10, c++));
        a = num / 2;
    }
    printf("%d", bin);
}
#include <stdio.h>
int main()
{
    int n;
    printf("enter both array size");
    scanf("%d", &n);
    int a[n],b[n],c[n];
    printf("enter first array: ");
    for (int i = 0; i <= (n - 1); i++)
    {
        scanf("%d", &a[i]);
    }
    printf("enter second array: ");
    for (int i = 0; i <= (n - 1); i++)
    {
        scanf("%d", &b[i]);
    }
    for (int i = 0; i <=(n-1); i++)
    {
        c[i]=a[i]+b[i];
        printf("sum is:  %d",c[i]);
        printf("\n");
    }
}
    
    
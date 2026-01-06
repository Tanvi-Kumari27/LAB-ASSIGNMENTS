#include <stdio.h>

int main()
{
    int rows = 6;
    int arr[10][10];
    for (int a = 0; a < rows; a++)
    {
        for (int b = 0; b <= a; b++)
        {
            if (b == 0 || b == a)
                arr[a][b] = 1;
            else
                arr[a][b] = arr[a - 1][b - 1] + arr[a - 1][b];
        }
    }
    for (int a = 0; a < rows; a++)
    {
        for (int s = 0; s < rows - a; s++)
            printf("  ");
        for (int b = 0; b <= a; b++)
            printf("%4d", arr[a][b]);
        printf("\n");
    }
}

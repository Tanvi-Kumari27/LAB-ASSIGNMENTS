#include<stdio.h>
int main(){
    int num;
    printf("enter number");
    scanf("%d",&num);
    if (num==2)
    {
        printf("prime number");
    }
    else
    {
        int seen=0;
        for(int i=2;i<(num-1);i++)
        {
            if (num%i==0)
            {
                printf("not prime");
                seen=1;
                break;               
            }   
        }   
        if (seen==0)
        {
            printf("prime number");
        }    
    }   
}
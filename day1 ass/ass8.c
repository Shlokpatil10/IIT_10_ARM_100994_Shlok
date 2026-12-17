#include<stdio.h>
int main()
{
    int n;
    printf("enter a num:");
    scanf("%d",&n);
    if(n>0&(n&(n-1))==0)
    {
        printf("num is in power of 2");

    }
    else
    {
        printf("num is not  in power of 2");
        
    }
}
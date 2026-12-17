#include<stdio.h>
void Swap(int *x,int *y)
{
    *x = *x ^ *y;
    *y = *x ^ *y;
    *x = *x ^ *y;
}
int main()
{
    int a,b;
    printf("Enter two numbers: ");
    scanf("%d %d",&a,&b);
    printf("Number before swapping is %d and %d\n",a,b);
    Swap(&a,&b);
    printf("Number after swapping is %d and %d\n",a,b);
    return 0;
}


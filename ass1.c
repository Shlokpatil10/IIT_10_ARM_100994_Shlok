#include<stdio.h>
int main()
{
    int n;
    printf("Enter Binary number :");
    scanf("%d",&n);
    printf("Decimal number is : %d",n);

    for(int i=7;i>=0;i--){
        int bit=(n>>i)&1;
        printf("%d",bit);
    }
    return 0;
}
#include<stdio.h>
#define bv(n) 1<<n
int main()
{
    int num;
    int n;
    unsigned char mask=0x80;
    unsigned char reg;
    printf("Enter a number:");
    scanf("%d",&num);

     while(mask)
    {
       if(num & mask)
       printf("1");
       else
       printf("0");
       mask>>=1;
    }
    mask=0x80;
    reg=num;
    printf("\nEnter the value of n:");
    scanf("%d",&n);

    printf("\nnth bit is SET or CLEAR");
    if(reg & (bv(n)))
    printf("\nSET");
    else
    printf("\nCLEAR");

    

    mask=0x80;
    reg=num;
    printf("\nSet the nth bit\n");
    reg=reg |(bv(n));
     while(mask )
    {
       if(reg & mask    )
       printf("1");
       else
       printf("0");
       mask >>=1;
    }

    mask=0x80;
    reg=num;
    printf("\nClear the nth bit\n");
    reg=reg & ~(bv(n));
     while(mask )
    {
       if(reg & mask)
       printf("1");
       else
       printf("0");
       mask >>=1;
    }

    mask=0x80;
    reg=num;
    printf("\nToggle the nth bit\n");
    reg=reg^ bv(n);
     while(mask )
    {
       if(reg & mask)
       printf("1");
       else
       printf("0");
       mask >>=1;
    }
    return 0;
}
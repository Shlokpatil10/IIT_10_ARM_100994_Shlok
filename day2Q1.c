#include<stdio.h>
#define BV(n) (1U << (n))

int main() {

    unsigned int a = 0x00FAFAFA;

    a = a & ~(BV(8) | BV(9) | BV(10) | BV(11));

    unsigned int mask = 0x80000000U;

    while(mask)
    {
        if(a & mask) {
            printf("1");
        }
        else {
            printf("0");
        }

        mask >>= 1;
    }

    printf("\nModified Register: 0x%08X\n", a);

    return 0;
}
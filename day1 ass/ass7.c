
#include <stdio.h>
#include <stdlib.h>

int main(int argc, char *argv[])
{
    int n, count = 0;

    // Check whether argument is provided
    if (argc != 2)
    {
        printf("Usage: ./program number\n");
        return 1;
    }

    // Convert command-line string into integer
    n = atoi(argv[1]);

    printf("Decimal: %d\n", n);

    printf("Binary: ");

    // Print 8-bit binary representation
    for (int i = 7; i >= 0; i--)
    {
        int bit = (n >> i) & 1;

        printf("%d", bit);

        if (bit == 1)
        {
            count++;
        }
    }

    printf("\nNumber of set bits: %d\n", count);

    return 0;
}

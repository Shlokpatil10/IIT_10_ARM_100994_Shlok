
#include <stdio.h>

void printBinary(int n)
{
    for (int i = 7; i >= 0; i--)
    {
        printf("%d", (n >> i) & 1);
    }
}

int main()
{
    int a, b, choice, result;

    printf("Enter first number: ");
    scanf("%d", &a);

    printf("Enter second number: ");
    scanf("%d", &b);

    printf("\nSelect operation:\n");
    printf("1. Bitwise AND (&)\n");
    printf("2. Bitwise OR (|)\n");
    printf("3. Bitwise XOR (^)\n");
    printf("4. Bitwise NOT (~)\n");
    printf("5. Left Shift (<<)\n");
    printf("6. Right Shift (>>)\n");

    printf("Enter your choice: ");
    scanf("%d", &choice);

    switch (choice)
    {
        case 1:
            result = a & b;
            printf("\nResult: %d (Binary: ", result);
            printBinary(result);
            printf(")");
            break;

        case 2:
            result = a | b;
            printf("\nResult: %d (Binary: ", result);
            printBinary(result);
            printf(")");
            break;

        case 3:
            result = a ^ b;
            printf("\nResult: %d (Binary: ", result);
            printBinary(result);
            printf(")");
            break;

        case 4:
            result = ~a;
            printf("\nResult: %d (Binary: ", result);
            printBinary(result);
            printf(")");
            break;

        case 5:
            result = a << b;
            printf("\nResult: %d (Binary: ", result);
            printBinary(result);
            printf(")");
            break;

        case 6:
            result = a >> b;
            printf("\nResult: %d (Binary: ", result);
            printBinary(result);
            printf(")");
            break;

        default:
            printf("Invalid choice!");
    }

    printf("\n");

    return 0;
}

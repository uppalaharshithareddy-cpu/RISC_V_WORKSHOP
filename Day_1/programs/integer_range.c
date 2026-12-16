#include <stdio.h>
#include <limits.h>

int main()
{
    printf("SIGNED AND UNSIGNED INTEGER RANGES\n");

    printf("\nSigned Integer:\n");
    printf("Minimum value = %d\n", INT_MIN);
    printf("Maximum value = %d\n", INT_MAX);

    printf("\nUnsigned Integer:\n");
    printf("Minimum value = 0\n");
    printf("Maximum value = %u\n", UINT_MAX);

    printf("\nSigned Long Long Integer:\n");
    printf("Minimum value = %lld\n", LLONG_MIN);
    printf("Maximum value = %lld\n", LLONG_MAX);

    printf("\nUnsigned Long Long Integer:\n");
    printf("Minimum value = 0\n");
    printf("Maximum value = %llu\n", ULLONG_MAX);

    return 0;
}

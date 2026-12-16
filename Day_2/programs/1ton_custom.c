#include <stdio.h>

extern int sum_assembly(int n);

int main()
{
    int n = 9;
    int result;

    result = sum_assembly(n);

    printf("Sum of numbers from 1 to %d = %d\n", n, result);

    return 0;
}

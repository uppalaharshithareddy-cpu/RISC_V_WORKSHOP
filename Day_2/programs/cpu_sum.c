volatile unsigned int *result = (unsigned int *)0x000003FC;

void main()
{
    unsigned int n = 9;
    unsigned int sum = 0;

    for(unsigned int i = 1; i <= n; i++)
    {
        sum += i;
    }

    *result = sum;

    while(1);
}


#include <stdio.h>

int main()
{
    int n, i = 0;

    printf("Enter a number: ");
    scanf("%d", &n);

    if (n < 0)
    {
        printf("Square root of negative number is not real.");
        return 0;
    }

    while ((long long)i * i <= n)
    {
        i++;
    }

    printf("Square root = %d", i - 1);

    return 0;
}


#include <stdio.h>

int main()
{
    int n;

    printf("Enter array size: ");
    scanf("%d", &n);

    if (n <= 0)
    {
        printf("Invalid array size");
        return 0;
    }

    int arr[n];

    printf("Enter array elements: ");
    for (int i = 0; i < n; i++)
        scanf("%d", &arr[i]);

    int first = 0, second = 0, third = 0;

    int hasFirst = 0, hasSecond = 0, hasThird = 0;

    for (int i = 0; i < n; i++)
    {
        int x = arr[i];

        if (hasFirst && x == first)
            continue;

        if (hasSecond && x == second)
            continue;

        if (hasThird && x == third)
            continue;

        if (!hasFirst || x > first)
        {
            third = second;
            hasThird = hasSecond;

            second = first;
            hasSecond = hasFirst;

            first = x;
            hasFirst = 1;
        }
        else if (!hasSecond || x > second)
        {
            third = second;
            hasThird = hasSecond;

            second = x;
            hasSecond = 1;
        }
        else if (!hasThird || x > third)
        {
            third = x;
            hasThird = 1;
        }
    }

    if (hasThird)
        printf("Third maximum: %d", third);
    else
        printf("Third maximum: %d", first);

    return 0;
}

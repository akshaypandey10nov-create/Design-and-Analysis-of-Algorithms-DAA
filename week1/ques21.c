
#include <stdio.h>
#include <stdlib.h>

int compare(const void *a, const void *b)
{
    int x = *(int *)a;
    int y = *(int *)b;

    return (x < y) ? -1 : (x > y);
}

int main()
{
    int n, k;

    printf("Enter array size: ");
    scanf("%d", &n);

    if (n <= 0)
        return 0;

    int arr[n];

    printf("Enter array elements: ");
    for (int i = 0; i < n; i++)
        scanf("%d", &arr[i]);

    printf("Enter k: ");
    scanf("%d", &k);

    if (k < 1 || k > n)
    {
        printf("Invalid k value");
        return 0;
    }

    qsort(arr, n, sizeof(int), compare);

    printf("Kth largest element: %d\n", arr[n - k]);

    return 0;
}

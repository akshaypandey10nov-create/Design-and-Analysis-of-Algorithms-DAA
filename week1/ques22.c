
#include <stdio.h>

void moveZeros(int arr[], int n)
{
    int temp[n];
    int j = 0;

    // Store non-zero elements
    for (int i = 0; i < n; i++)
    {
        if (arr[i] != 0)
        {
            temp[j++] = arr[i];
        }
    }

    // Add zeros at the end
    while (j < n)
    {
        temp[j++] = 0;
    }

    // Copy back to original array
    for (int i = 0; i < n; i++)
    {
        arr[i] = temp[i];
    }
}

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
    {
        scanf("%d", &arr[i]);
    }

    moveZeros(arr, n);

    printf("Array after moving zeros: ");
    for (int i = 0; i < n; i++)
    {
        printf("%d ", arr[i]);
    }

    return 0;
}

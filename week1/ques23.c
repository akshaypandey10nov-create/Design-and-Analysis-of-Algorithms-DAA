
#include <stdio.h>

void sortArrayByParity(int nums[], int n)
{
    int left = 0, right = n - 1;

    while (left < right)
    {
        if (nums[left] % 2 == 0)
        {
            left++;
        }
        else if (nums[right] % 2 != 0)
        {
            right--;
        }
        else
        {
            int temp = nums[left];
            nums[left] = nums[right];
            nums[right] = temp;

            left++;
            right--;
        }
    }
}

int main()
{
    int n;

    printf("Enter array size: ");
    scanf("%d", &n);

    if (n < 0)
    {
        printf("Invalid array size.\n");
        return 0;
    }

    int nums[n];

    printf("Enter array elements: ");
    for (int i = 0; i < n; i++)
    {
        scanf("%d", &nums[i]);
    }

    sortArrayByParity(nums, n);

    printf("Array after sorting by parity: ");
    for (int i = 0; i < n; i++)
    {
        printf("%d ", nums[i]);
    }

    return 0;
}

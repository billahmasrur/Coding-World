#include <stdio.h>

int main()
{
    int n, i, pos, value, found = 0;

    // Input array size
    printf("Enter number of elements in array: ");
    scanf("%d", &n);

    int arr[100];

    // Input array elements
    printf("Enter %d elements:\n", n);
    for (i = 0; i < n; i++)
    {
        scanf("%d", &arr[i]);
    }

    // ---- Delete by position ----
    printf("\nEnter the position (1 to %d) of element to delete: ", n);
    scanf("%d", &pos);

    if (pos < 1 || pos > n)
    {
        printf("Invalid position!\n");
    }
    else
    {
        for (i = pos - 1; i < n - 1; i++)
        {
            arr[i] = arr[i + 1];
        }
        n--; // decrease size
        printf("Array after deleting element at position %d:\n", pos);
        for (i = 0; i < n; i++)
        {
            printf("%d ", arr[i]);
        }
        printf("\n");
    }

    // ---- Delete by value ----
    printf("\nEnter the value to delete: ");
    scanf("%d", &value);

    found = 0;
    for (i = 0; i < n; i++)
    {
        if (arr[i] == value)
        {
            found = 1;
            break;
        }
    }

    if (found == 0)
    {
        printf("Value %d not found in array!\n", value);
    }
    else
    {
        for (int j = i; j < n - 1; j++)
        {
            arr[j] = arr[j + 1];
        }
        n--;
        printf("Array after deleting value %d:\n", value);
        for (i = 0; i < n; i++)
        {
            printf("%d ", arr[i]);
        }
        printf("\n");
    }

    return 0;
}

#include <stdio.h>
int main()
{
    int n, pos, val;
    // Input size of array
    printf("Enter the size of array ");
    scanf("%d", &n);
    int arr[100]; // array with max size 100

    // Input array elements
    printf("Enter the array\n");
    for (int i=0;i<n;i++)scanf("%d", &arr[i]);
    // Input position and value to insert
    printf("Enter the position where you want to insert ");
    scanf("%d", &pos);
    printf("Enter that value ");
    scanf("%d", &val);

    // Check if position is valid
    if (pos < 1 || pos > n + 1)
    {
        printf("Position not found\n");
    }
    else
    {
        // Shift elements to the right
        for (int i = n; i >= pos; i--)
        {
            arr[i] = arr[i - 1];
        }

        // Insert value at given position
        arr[pos - 1] = val;
        n++; // increase size

        // Print updated array
        printf("Updated array is below\n");
        for (int i=0;i<n;i++)printf("%d ", arr[i]);

    }

    return 0;
}


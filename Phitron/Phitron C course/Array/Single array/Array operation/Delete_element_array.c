#include <stdio.h>
int main()
{
    int n, idx = 0;
    printf("Enter the size of array ");
    scanf("%d", &n);
    int ar[n];
    printf("Enter the array.\n");
    for (int i = 0; i < n; i++)
        scanf("%d", &ar[i]);
    printf("\nEnter the index which you want to delete ");
    scanf("%d", &idx);
    while (idx < 0 || idx >= n)
    {
        printf("Invalid input.Please take input again.");
        printf("\nEnter the index which you want to delete ");
        scanf("%d", &idx);
    }
    /*for (int i = idx + 1; i < n; i++)
        ar[i - 1] = ar[i];*/
    for (int i = idx; i < n - 1; i++)
        ar[i] = ar[i + 1];
    printf("\nAfter deleting, the given array is below\n");
    for (int i = 0; i < n - 1; i++)
        printf("%d ", ar[i]);
    return 0;
}
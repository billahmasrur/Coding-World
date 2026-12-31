#include <stdio.h>
int main()
{
    int n, odd = 0, even = 0;
    printf("Enter the size of array ");
    scanf("%d", &n);
    printf("Enter the array\n");
    int ar[n];
    for (int i = 0; i < n; i++)
        scanf("%d", &ar[i]);
    for (int i = 0; i < n; i++)
    {
        if (ar[i] % 2 == 1)
            odd++;
        else
            even++;
    }
    printf("Odd numbers in the array is %d times and even numbers in the array is %d times", odd, even);
    return 0;
}
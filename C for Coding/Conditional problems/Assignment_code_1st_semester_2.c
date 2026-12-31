#include <stdio.h>
int main()
{
    int i, n, sum = 0;
    printf("Enter a positive number ");
    scanf("%d", &n);
    for (i = 1; i <= n; i++)
    {
        if (i % 2 == 1)
        {
            sum += i;
        }
    }
    printf("\nThe sum of odd numbers from 1 to %d is : %d\n", n, sum);
    return 0;
}

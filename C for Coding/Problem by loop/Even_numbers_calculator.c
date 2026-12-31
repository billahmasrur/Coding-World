#include <stdio.h>
int main()
{
    int n, sum = 0;
    printf("Enter the value of n ");
    scanf("%d", &n);
    if (n < 1)
    {
        printf("\nInvalid. Please enter positive number\n");
    }
    else
    {
        for (int i = 1; i <= n; i++)
        {
            if (i % 2 == 0)
            {
                sum = sum + i;
            }
        }

        printf("\nThe summation of even numbers from 1 to %d is %d\n", n, sum);
    }
    return 0;
}

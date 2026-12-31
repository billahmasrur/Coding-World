#include <stdio.h>
int main()
{
    int n, sum = 0;
    printf("Enter any positive number ");
    scanf("%d", &n);
    while (n < 0)
    {
        printf("\nPlease take input positive number ");
        scanf("%d", &n);
    }
    for (; n > 0; n /= 10)
    {
        sum = sum + n % 10;
    }
    printf("\nThe summation of digits of taken input is %d\n", sum);
    return 0;
}

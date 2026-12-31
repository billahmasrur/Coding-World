#include <stdio.h>
int main()
{
    int n, c = 0;
    printf("Enter the value of n ");
    scanf("%d", &n);
    if (n < 1)
        printf("\nNegative input taken");
    else
    {
        for (int i = 2; i < n; i++)
            n % i == 0 ? c++ : c;
        c == 0 ? printf("\nTaken input is prime") : printf("\nTaken input is not prime");
    }
    return 0;
}

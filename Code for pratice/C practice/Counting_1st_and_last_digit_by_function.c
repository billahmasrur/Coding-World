#include <stdio.h>
int count(int n)
{
    while (n >= 10)
    {
        n /= 10;
    }
    // while(n>=10);
    return n;
}
int main()
{
    int n, a;
    printf("Enter the value of n ");
    scanf("%d", &n);
    a = n % 10;
    printf("\nFirst digit %d\n", count(n));
    printf("\nLast digit %d\n", a);
    return 0;
}

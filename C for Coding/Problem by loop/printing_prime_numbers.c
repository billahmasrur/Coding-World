#include <stdio.h>
int main()
{
    int n = 0, c = 0;
    printf("Print prime number till ");
    scanf("%d", &n);
    while (n < 1)
    {
        printf("\nInvalid input taken. Please take input positive number.\n");
        printf("\nPrint prime number till ");
        scanf("%d", &n);
    }
    printf("\nHere it is\n");
    for (int j = 2; j <= n; j++)
    {
        for (int i = 2; i < j; i++)
            j % i == 0 ? c++ : c;
        if (c == 0)
            printf("%d\n", j);
        c = 0;
    }
    return 0;
}

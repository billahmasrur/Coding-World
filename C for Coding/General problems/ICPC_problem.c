#include <stdio.h>
int main()
{
    int a, b, c, d;
    printf("Enter the value of a ");
    scanf("%d", &a);
    printf("\nEnter the value of b ");
    scanf("%d", &b);
    printf("\nEnter the value of c ");
    scanf("%d", &c);
    printf("\nEnter the value of d ");
    scanf("%d", &d);
    while ((a <= 0) || (b <= 0) || (c <= 0) || (d <= 0))
    {
        printf("\nInvalid. Please take input positive number.\n");
        printf("Enter the value of a ");
        scanf("%d", &a);
        printf("\nEnter the value of b ");
        scanf("%d", &b);
        printf("\nEnter the value of c ");
        scanf("%d", &c);
        printf("\nEnter the value of d ");
        scanf("%d", &d);
    }
    long long int x = a * b * c * d;
    printf("\nThe last two digit of multiplication of a,b,c,d is %02d\n", x % 100);

    return 0;
}

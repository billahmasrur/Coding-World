#include <stdio.h>
void num(int x, int y, int z)
{
    if (x == y || y == z || z == x)
    {
        printf("\nEqual number taken as input.\n");
    }
    else
    {
        if (x > y)
        {
            if (x > z)
            {
                printf("\n%d is the biggest number\n", x);
            }
            else
            {
                printf("\n%d is the biggest number.\n", z);
            }
        }
        else
        {
            if (y > z)
            {
                printf("\n%d is the biggest number.\n", y);
            }
            else
            {
                printf("\n%d is the biggest number.\n", z);
            }
        }
    }
}
int main()
{
    int a, b, c;
    printf("\n");
    printf("Enter the value of a ");
    scanf("%d", &a);
    printf("\nEnter the value of b ");
    scanf("%d", &b);
    printf("\nEnter the value of c ");
    scanf("%d", &c);
    num(a, b, c);
    return 0;
}

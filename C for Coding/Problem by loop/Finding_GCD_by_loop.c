#include <stdio.h>
int main()
{
    int a, b, z;
    printf("Enter the value of a ");
    scanf("%d", &a);
    printf("\nEnter the value of b ");
    scanf("%d", &b);
    while (b != 0)
    {
        z = a % b;
        a = b;
        b = z;
    }
    printf("\nG.C.D is %d\n", a);
    return 0;
}

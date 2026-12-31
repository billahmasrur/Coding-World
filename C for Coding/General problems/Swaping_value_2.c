#include <stdio.h>
int main()
{
    int a, b, c;
    printf("Enter the value of a ");
    scanf("%d", &a);
    printf("\nEnter the value of b ");
    scanf("%d", &b);
    while (a == b)
    {
        printf("\nEqual number taken as input.Please take input again.\n");
        printf("Enter the value of a ");
        scanf("%d", &a);
        printf("\nEnter the value of b ");
        scanf("%d", &b);
    }

    c = a;
    a = b;
    b = c;
    printf("\nSwapped value a %d\n", a);
    printf("\nSwapped value b %d\n", b);

    return 0;
}

#include <stdio.h>
int main()
{
    float a, b;
    printf("Enter the value of a ");
    scanf("%f", &a);
    printf("\nEnter the value of b ");
    scanf("%f", &b);
    while (a == b)
    {
        printf("\nEqual input taken. Please take input again.\n");
        printf("Enter the value of a ");
        scanf("%f", &a);
        printf("\nEnter the value of b ");
        scanf("%f", &b);
    }
    a = a + b;
    b = a - b;
    a = a - b;
    printf("\nValue of a after be swapped is %.1f\n", a);
    printf("\nValue of b after be swapped is %.1f\n", b);
    return 0;
}

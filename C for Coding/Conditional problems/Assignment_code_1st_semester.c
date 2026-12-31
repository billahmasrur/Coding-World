#include <stdio.h>
int main()
{
    int num1, num2;
    printf("Enter the 1st number : ");
    scanf("%d", &num1);
    printf("Enter the 2nd number : ");
    scanf("%d", &num2);
    int sum = num1 + num2;
    if (num1 == num2)
    {
        printf("The number are equal\n");
    }
    else
    {
        printf("The sum of %d and %d is : %d\n", num1, num2, sum);
    }
    return 0;
}

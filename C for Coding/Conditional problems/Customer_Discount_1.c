#include <stdio.h>
int main()
{
    char A;
    float v;
    printf("Are you member of this shop?(Ans yes or no) \n");
    scanf("%c", &A);
    printf("Enter the amount of purchase ");
    scanf("%f", &v);
    if (A == 'y' || A == 'Y')
    {
        if (v > 100)
        {
            printf("You got 10%% discount");
        }
        else
        {
            printf("You have to buy more to get discount");
        }
    }
    else if (A == 'n' || A == 'N')
    {
        if (v > 150)
        {
            printf("You will get 5%% discount");
        }
        else
        {
            printf("You have to buy more to get discount");
        }
    }
    else
    {
        printf("Invalid");
    }
    return 0;
}
#include <stdio.h>
#include <string.h>
int main()
{
    char A[10];
    float p;
    printf("Are you member of this shop?");
    printf("\nEnter your answer here ");
    scanf("%s",A);
    printf("Enter the amount of purchase ");
    scanf("%f", &p);
    if (strcmp(A, "yes") == 0 || strcmp(A, "Yes") == 0 || strcmp(A, "yEs") == 0 || strcmp(A, "yeS") == 0 || strcmp(A, "YES") == 0)
    {
        if (p > 100)
        {
            printf("You got 10%% discount");
        }
        else
        {
            printf("You have to buy more to get discount");
        }
    }
    else if (strcmp(A, "no") == 0 || strcmp(A, "No") == 0 || strcmp(A, "nO") == 0 || strcmp(A, "NO") == 0)
    {
        if (p > 150)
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
        printf("Wrong Keyword");
    }
    return 0;
}
#include<stdio.h>
int main()
{
    int age;
    printf("Enter the value of age ");
    scanf("%d",&age);
    if(age<1||age>70)
    {
        printf("\nInvalid\n");
    }
    else if(age>=18)
    {
        printf("\nYou are eligible for voting\n");
    }
    else
    {
        printf("\nYou are not eligible for voting\n");
    }
    //age>=18?printf("\nYou are eligible for voting\n"):printf("\nYou are not eligible for voting\n");
    return 0;
}

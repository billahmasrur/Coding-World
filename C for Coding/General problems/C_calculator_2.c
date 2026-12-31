#include<stdio.h>
int main()
{
    float a,b;
    printf("Enter the value of a ");
    scanf("%f",&a);
    printf("\nEnter the value of b ");
    scanf("%f",&b);
    float c = a+b;
    float x = a-b;
    float y = a*b;
    float z = a/b;
    printf("\nThe summation of a and b is %.3f\n",c);
    printf("\nThe subtraction of a and b is %.3f\n",x);
    printf("\nThe multiplication of a and b is %.3f\n",y);
    printf("\nThe division of a and b is %.3f\n",z);
    return 0;
}

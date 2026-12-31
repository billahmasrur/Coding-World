#include<stdio.h>
int main()
{
    int a,b,c;
    printf("Enter the value of a ");
    scanf("%d",&a);
    printf("\nEnter the value of b ");
    scanf("%d",&b);
    printf("\nEnter the value of c ");
    scanf("%d",&c);
    while((a==b)||(b==c)||(c==a))
    {
        printf("\nEqual number taken as input.\n\nPlease take input 3 different numnber\n");
        printf("Enter the value of a ");
        scanf("%d",&a);
        printf("\nEnter the value of b ");
        scanf("%d",&b);
        printf("\nEnter the value of c ");
        scanf("%d",&c);
    }
    (a>b&&a>c)?(printf("\nThe biggest number is %d\n",a)):((b>a&&b>c)?(printf("\nThe biggest number is %d\n",b)):(printf("\nThe biggest number is %d\n",c)));

    return 0;

}

#include <stdio.h>
int main()
{
    int n;
    scanf("%d", &n);
    for (int i = 1; i <= n; i++) // this loop for line printing
    {
        for (int j = 1; j <= i; j++) // this loop for star printing
        {                            // j<=i for required pattern. because for every iteration star printing is starting from 1.
            //printf("%d ",j); // for printing number pattern
            printf("* ");
        }
        printf("\n");
    }
    return 0;
}
/*#include <stdio.h>
int main()
{
    int n = 0, star = 1;
    scanf("%d", &n);
    for (int i = 1; i <= n; i++)
    {
        for (int j = 1; j <= star; j++)
        {
            printf("* ");
        }
        printf("\n");
        star++;
    }
    return 0;
}*/
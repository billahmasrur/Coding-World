#include <stdio.h>
int main()
{
    long long int n = 0, i = 0;
    printf("Print till ");
    scanf("%lld", &n);
    printf("\nHere it is\n");
    if (n < 1)
    {
        printf("\nInvalid.\n");
    }
    else
    {
        for (i = 1; i <= n; i++)
        {
            /*if(i%2==1)
            printf("%lld\n",i);*/
            //printf("%lld. I love my father. My father is my hero. I am proud of my father.\n",i);
            //printf("%d. Hello World!\n", i);
            printf("%d/8/2026\n",i);
        }
    }
    return 0;
}

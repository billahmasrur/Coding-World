#include <stdio.h>
int main()
{
    int n;
    scanf("%d", &n);
    int num,sum_of_pos=0,sum_of_neg=0;
    for(int i=0;i<n;i++)
    {
        scanf("%d", &num);
        if(num>0)
        {
            sum_of_pos += num;
        }
        else if(num<0)
        {
            sum_of_neg+=num;
        }
    }
    printf("%d %d\n", sum_of_pos, sum_of_neg);
    return 0;
}



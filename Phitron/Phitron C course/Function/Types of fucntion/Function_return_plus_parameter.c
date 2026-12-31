#include <stdio.h>
// syntax of writing a function in c
// return_type function_name(parameters)
// {
//         return ;
// }
int sum(int num1, int num2)
{
    int ans = num1 + num2;
    return ans;
}
int main()
{
    int a, b;
    scanf("%d%d", &a, &b);
    printf("%d", sum(a, b)); // ans is returned from sum function by return keyword of that function.

    return 0;
}
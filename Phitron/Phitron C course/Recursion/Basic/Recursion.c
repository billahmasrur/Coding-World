#include <stdio.h>
void hello()
{
    printf("Hello\n");
    // hello(); here hello function call itself and this process is called recursion.
    // hello function is known as recursive function.
}
int main()
{
    printf("Hi\n");
    hello();
    return 0;
}
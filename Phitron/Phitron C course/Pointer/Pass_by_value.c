#include <stdio.h>
void fun(int x)
{
    x = 20; // this x and received x (from main function) are not same.
    printf("Address of fun function x %p\n", &x);
}
int main()
{
    int x = 10;
    fun(x);
    // printf("%d", x); // prints 10 because here just 10 is passed to the function. not address. this is called pass by value.
    // also the scope of this x is only main function.
    printf("Address of main function x %p", &x); // both address are different as it is passed by value.
    return 0;
}
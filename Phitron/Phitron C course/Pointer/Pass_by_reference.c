#include <stdio.h>
void fun(int *p) // receives the address of x as address only can store in pointer variable(here).
{
    *p = 20; // go to the address of x makes the value 10 to 20 or dereferences it.

    // printf("Address of fun function x %p\n", &x);
}
int main()
{
    int x = 10;
    fun(&x);         // pass the address of x
    printf("%d", x); // prints x=20 as it changed by *p or dereference method
    // this is called pass by reference or pass the reference not the value.
    // printf("Address of main function x %p", &x);
    return 0;
}
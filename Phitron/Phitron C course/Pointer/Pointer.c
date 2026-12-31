#include <stdio.h>
int main()
{
    int x = 10;
    printf("%d\n", x);  // prints value of x
    printf("%p\n", &x); // &x prints address of variable x and %p is pointer format specifier
    int *ptr;           // declaring pointer variable
    ptr = &x;           // storing address(not value) of x. That's why reference sign(&).
    printf("%p", ptr);  // printing and storing address of x in ptr.
    printf("%p", &ptr); //printing address of ptr(pointer variable)
    
    return 0;
}
#include <bits/stdc++.h>
using namespace std;
int *p;
void fun()
{
    // int x = 10;
    // p = &x;
    int *ptr = new int;
    *ptr = 10;
    p = ptr;
    // cout << "Fun -> " << *p << endl; // prints 10
    cout << "Fun -> " << *p << endl; // prints 10
    return;
}
int main()
{
    // int x = 10; // store 4 byte in stack memory.
    // int *p = new int; // *p because new access heap memory and it returns that address to the variable.
    // here *p stays at stack memory.
    //                   // not store value like stack memory
    //                   // here 4 byte is returned by new int keyword. not stored.
    //                   // syntax of declaring dynamic memory [datatype *var = new datatype]
    // *p =100;
    // cout<<*p<<endl;
    fun();
    // cout << "Main -> " << *p << endl; //prints 0 or garbage value because of static memory allocation
    cout << "Main -> " << *p << endl; // prints 10 because of dynamic memory allocation
    int *b = new int;
    delete b; // it performs the deletion of dynamic variable b
    return 0;
}
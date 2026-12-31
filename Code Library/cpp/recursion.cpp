#include <bits/stdc++.h>
using namespace std;
void print();
void print2();
void print3();
void print ()
{
    cout << "Hello, World!" << endl;
    print2();
    cout<<"print"<<endl;
}
void print2()
{
    cout << "Hello, World!2" << endl;
    print3();
    cout<<"print2"<<endl;
}
void print3()
{
    cout << "Hello, World!3" << endl;
}
int main ()
{
    cout<<"this is the main program"<<endl;
    print();
    return 0;
}


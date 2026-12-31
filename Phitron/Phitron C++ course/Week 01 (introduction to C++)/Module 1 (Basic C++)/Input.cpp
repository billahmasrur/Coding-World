#include <iostream>
using namespace std; // for this, std doesn't need to wrote in beside of every command.

int main()
{
    int x, y = 65;
    char c;
    double d;
    cin >> x >> c >> d; // for taking input, cin is a command which is also exist in namespace std.
    cout << x << endl
         << (int)c << endl               //(int)c is known as typecasting(converting character c into integer) and it prints the ascii value of character(c).
         << d << " " << (char)y << endl; // char(y) is converting integer value of y into character y.

    return 0;
}
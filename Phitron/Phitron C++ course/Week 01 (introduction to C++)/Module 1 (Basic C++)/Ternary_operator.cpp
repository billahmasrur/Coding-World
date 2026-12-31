#include <iostream>
using namespace std;
int main()
{
    int x;
    cin >> x;
    x % 2 == 0 ? cout << "Even" : cout << "Odd"; // it is looks clean when there are need of only one if and one else case.
    // here syntax is condition ? True statement : false statement.
    return 0;
}
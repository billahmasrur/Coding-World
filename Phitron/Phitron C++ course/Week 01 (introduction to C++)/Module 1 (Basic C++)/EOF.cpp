#include <iostream>
using namespace std;
int main()
{
    int x;
    while (cin >> x) // this loop will continue till taking input.
                     //  this process known as EOF(End Of File)
    {
        cout << x << endl;
    }
    return 0;
}
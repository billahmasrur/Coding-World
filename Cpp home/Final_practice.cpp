#include <iostream>
using namespace std;
class A
{
public:
    int x, y;
    A operator+(A o)
    {
        A t;
        t.x = x + o.x;
        t.y = y + o.y;
        return t;
    }
};
int main()
{
    A a, a1, a2;
    a.x = 2;
    a.y = 3;
    a1.x = 2;
    a1.y = 3;
    a2 = a + a1;
    cout << a2.x << endl
         << a2.y << endl;
    return 0;
}

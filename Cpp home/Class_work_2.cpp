#include <iostream>
using namespace std;
class Random
{
public:
    int a;
    Random()
    {
        a = 3;
    }
    Random(int x)
    {
        a = x;
    }
    friend Random operator-(Random w, Random r);
    friend Random operator*(Random n, Random r);
};
Random operator-(Random n, Random r)
{
    Random t;
    t.a = r.a - n.a;
    return t;
}
Random operator*(Random n, Random r)
{
    Random t;
    t.a = r.a * n.a;
    return t;
}
int main()
{
    Random r(5), r1(6), r2, r3;
    r2 = (r - r1) * r3;
    cout << r2.a << endl;
    return 0;
}

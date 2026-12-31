#include<iostream>
using namespace std;
class Distance1;
class Distance
{
    int meter;
public:
    Distance(int a)
    {
        meter = a;
    }
    friend class Distance1;
};
class Distance1
{
    int meter;
public:
    Distance1(int a)
    {
        meter = a;
    }
    //void display(Distance d1);
    void display(Distance d1)
    {
        cout<<meter+d1.meter<<endl;
    }
};
int main()
{
    Distance d(3);
    Distance1 d1(4);
    d1.display(d);
    return 0;
}

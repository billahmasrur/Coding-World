#include<iostream>
using namespace std;
class Distance
{
    int meter;
public:
    Distance(int m)
    {
        meter = m;
    }
    friend void display(Distance d);
};
void display(Distance d)
{
    cout<<"The distance is "<<d.meter<<endl;
}
int main()
{
    Distance d(4);
    display(d);
    return 0;
}

#include<iostream>
using namespace std;
class shape
{
public:
    void area(int a, float b)
    {
        cout<<"The area of square : "<<a*a<<endl;
    }
    void area(int b)
    {
        cout<<"The area of circle is : "<<b*b*3.1416<<endl;
    }
};
int main()
{
    shape s;
    s.area(3.4f);
    s.area(5.6);
    return 0;
}

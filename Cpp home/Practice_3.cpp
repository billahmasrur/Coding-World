#include<iostream>
using namespace std;
class circle
{
private:
    float radius;
public:
    string color;
    void Circle(float r)
    {
        radius = r;
        cout<<color<<endl<<radius<<endl;
    }
};
int main()
{
    circle c, c1,c2;
    c.color = "Red";
    c.Circle(3);
    c1.color = "Green";
    c1.Circle(4);
    c2.color = "Blue";
    c2.Circle(5);
    return 0;
}


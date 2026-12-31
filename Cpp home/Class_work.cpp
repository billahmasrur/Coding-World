#include<iostream>
using namespace std;
class box
{
public:
    int l=2,w=2;
    void operator ++()
    {
        l+=2;
        w+=2;
    }
};
int main()
{
    box a;
    for(int i=0; a.l<=6&&a.w<=6; i++)
    {
        ++a;
    }
    cout<<a.l<<endl<<a.w<<endl;
    return 0;
}

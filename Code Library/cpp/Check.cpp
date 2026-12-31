/*#include<iostream>
using namespace std;
int main()
{
    int n;
    cout<<"Enter the number of n ";
    cin>>n;
    for(int i=1; i<=n; i++)
    {
        cout<<i<<". Hello world"<<endl;
    }
    return 0;
}*/
#include<iostream>
using namespace std;
int main()
{
    int a,b,c;
    cout<<"Enter the value of a ";
    cin>>a;
    cout<<"\nEnter the value of b ";
    cin>>b;
    cout<<"\nEnter the value of c ";
    cin>>c;
    while(a==b||b==c||c==a)
    {
        cout<<"\nEqual input is not coded. Please take 3 different input."<<endl;
        cout<<"\nEnter the value of a ";
        cin>>a;
        cout<<"\nEnter the value of b ";
        cin>>b;
        cout<<"\nEnter the value of c ";
        cin>>c;
    }
    if(a>b)
    {
        if(a>c)
        {
            cout<<"\nThe biggest number is "<<a<<endl;
        }
        else
        {
            cout<<"\nThe biggest number is "<<c<<endl;
        }
    }
    else
    {
        if(b>c)
        {
            cout<<"\nThe biggest number is "<<b<<endl;
        }
        else
        {
            cout<<"\nThe biggest number is "<<c<<endl;
        }
    }
    return 0;
}

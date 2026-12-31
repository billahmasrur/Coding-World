#include <bits/stdc++.h>
using namespace std;

class sayem{
int a;
public :
sayem (int b){
    cout<<"constructor"<<endl;
   a=b;
}
void dis(){
    
    cout<<a<<endl;
}
~sayem(){
    cout<<"dis"<<endl;
}

};

int main (){
    int v;
    cin>>v;
    sayem a;
    sayem b(v);
    a.dis();
    b.dis(); 


    return 0;
}
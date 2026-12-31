#include<bits/stdc++.h>
using namespace std;

class Dis;
class vel;
class Dis {
    int m;
    public : 
    Dis (){
        cout<<"Distance :";
        cin>>m;
    }
    friend class Vel;
};

class Vel {
    int v;
    public : 
Vel (){
    cout<<"Velocity :";
    cin>>v;
}
void dis(Dis a){
    cout<<"Person 1 passed "<<a.m<<"meter with velocity "<<v<<" m/s"<<endl;
}
};

int main (){
    Dis a;
    Vel b;
    b.dis(a);
    return 0;

}
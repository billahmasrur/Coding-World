#include<bits/stdc++.h>
using namespace std;

class F_1;
class F_2;
void F_2 :: dis(F_1 A);
class F_1{
    int a;
    public:
    F_1 (){
        cin>>a;
    }
    friend void F_2 :: dis(F_1 A);  
};
class F_2{
    int a;
    public :
    F_2(){
        cin>>a;
    }
    void dis(F_1 A);

};
void F_2 :: dis(F_1 A){
    cout<<"F_1 :"<<A.a<<endl<<"F_2"<<a<<endl;
}

int main (){
    F_1 a;
    F_2 b;
    b.dis(a);
    return 0;
}
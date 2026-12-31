#include<iostream>
using namespace std;
class person
{
public :
    string Name;
    int ID;
    string address;
    void introduce()
    {
        cout<<Name<<endl<<ID<<endl<<address<<endl;
    }
};
int main()
{
    /*person p1;
    p1.Name = "Rumel";
    p1.ID = 12;
    p1.address = "Mirpur 2";
    p1.introduce();*/
    person p1,p2;
    p1.Name = "Masrur";
    p1.ID = 83;
    p1.address = "Noakhali";
    p1.introduce();
    p2.Name = "Billah";
    p2.ID = 92;
    p2.address = "Basurhat";
    p2.introduce();
    return 0;
}

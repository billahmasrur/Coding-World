#include<iostream>
using namespace std;
class Student
{
public:
    string Name;
    int ID;
    int section;
    void Introduce()
    {
        cout<<Name<<endl<<ID<<endl<<section<<endl;
    }

};
int main()
{
    Student s1,s2;
    s1.Name = "Rafan";
    s1.ID = 118;
    s1.section = 3;
    s1.Introduce();
    s2.Name = "Billah";
    s2.ID = 83;
    s2.section = 3;
    s2.Introduce();
    return 0;
}

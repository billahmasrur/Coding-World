#include <bits/stdc++.h>
using namespace std;
class Student
{
public:
    string name;
    int roll, math, english;
    Student(string name, int roll, int math, int english)
    {
        this->name = name;
        this->roll = roll;
        this->math = math;
        this->english = english;
    }
    void total()
    {
        cout << "Total mark of " << name << "is " << math + english << endl; // member function  can access datamember of class inside the class
        // for different object this does different task. To visualize, run the code.
    }
};
int main()
{
    Student s("Sakib Ahmed", 93, 92, 95), r("Rakib Ahemed", 94, 65, 95);
    // cout << s.name << endl;
    s.total(); // calling function for object s. Shows the total number of sakib.
    r.total(); // calling function for object r. Shows the total number of rakib.
    return 0;
}
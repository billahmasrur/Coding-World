#include <bits/stdc++.h>
using namespace std;
class Student
{
public:
    string name;
    int roll;
    char section;
    int math_marks;
    int cls;
    Student(string name, int roll, char section, int math_marks, int cls)
    {
        this->name = name;
        this->roll = roll;
        this->section = section;
        this->math_marks = math_marks;
        this->cls = cls;
    }
};
int main()
{
    Student sayem("Sayem", 117, '3', 98, 14), samira("Samira", 85, '3', 95, 14), mim("Mim", 122, '3', 99, 14);
    if (sayem.math_marks >= samira.math_marks && sayem.math_marks >= mim.math_marks)
        cout << sayem.name << endl;
    else if (samira.math_marks >= sayem.math_marks && samira.math_marks >= mim.math_marks)
        cout << samira.name << endl;
    else if (mim.math_marks >= sayem.math_marks && mim.math_marks >= samira.math_marks)
        cout << mim.name << endl;
    return 0;
}
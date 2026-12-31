#include <bits/stdc++.h>
using namespace std;
class Student
{
public:
    string name;
    int id, total_marks;
    char section;
    Student(int id, string name, char section, int total_marks)
    {
        this->id = id;
        this->name = name;
        this->section = section;
        this->total_marks = total_marks;
    }
};
int main()
{
    int t, ID1, ID2, ID3, mark1, mark2, mark3;
    string n1, n2, n3;
    char s1, s2, s3;
    cin >> t;
    while (t--)
    {
        cout << "Enter ID -> Name -> Section -> Mark" << endl;
        cin >> ID1 >> n1 >> s1 >> mark1 >> ID2 >> n2 >> s2 >> mark2 >> ID3 >> n3 >> s3 >> mark3;
        Student a(ID1, n1, s1, mark1), b(ID2, n2, s2, mark2), c(ID3, n3, s3, mark3);
        if ((a.total_marks > b.total_marks || (a.total_marks == b.total_marks && a.id < b.id)) && (a.total_marks > c.total_marks || (a.total_marks == c.total_marks && a.id < c.id)))
            cout << a.id << " " << a.name << " " << a.section << " " << a.total_marks;
        else if ((b.total_marks > a.total_marks || (b.total_marks == a.total_marks && b.id < a.id)) && (b.total_marks > c.total_marks || (b.total_marks == c.total_marks && b.id < c.id)))
            cout << b.id << " " << b.name << " " << b.section << " " << b.total_marks;
        else
            cout << c.id << " " << c.name << " " << c.section << " " << c.total_marks;
        cout << endl;
    }
    return 0;
}
#include <bits/stdc++.h>
using namespace std;
class Student
{
public:
    string name;
    int roll, mark;
};
bool cmp(Student l, Student r) // it is a custom compare function. it helps sort function to sort the elements.
{                              // sort function randomly send two element to the function to check their order
    // if (l.mark > r.mark)       // if the order is ok, then it returns true, or else return false
    //     return true;           // here it is sorted by descending
    // else
    //     return false;
    return l.mark > r.mark; // if here condition is true, then this function returns true. Else, return false
                            //  shortcut form of above if else chain
    // return l.roll>r.roll this returns sorted object according to roll
}
int main()
{
    int n;
    cin >> n;
    Student ar[n];
    cout << "Enter name->roll->marks" << endl;
    for (int i = 0; i < n; i++)
        cin >> ar[i].name >> ar[i].roll >> ar[i].mark;
    sort(ar, ar + n, cmp);
    for (int i = 0; i < n; i++)
        cout << ar[i].name << " " << ar[i].roll << " " << ar[i].mark << endl;
    return 0;
}
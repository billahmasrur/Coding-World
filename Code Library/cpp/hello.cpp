#include<bits/stdc++.h>
int in=0;
using namespace std;
class sayem
{
    double salary ;
public :
    string name,id,address;
    int i;
    sayem(string name,string id,string address,double salary)
    {
        i= ++in;
        this->name = name;
        this->id = id;
        this->address = address;
        this->salary = salary;
    }
    sayem()
    {
        i=++in;
        cout<<"Enter Details For "<<i<<" --->"<<endl;
        cout<<"Enter name: ";
        cin>>name;
        cout<<"Enter id: ";
        cin>>id;
        cout<<"Enter address: ";
        cin>>address;
        cout<<"Enter salary: ";
        cin>>salary;
    }
    void display()
    {
        cout<<"Enter Details For "<<i<<" --->"<<endl;
        cout<<"Name: "<<name<<endl;
        cout<<"ID: "<<id<<endl;
        cout<<"Address: "<<address<<endl;
        cout<<"Salary: "<<salary<<endl<<endl;
    }
    double sal()
    {
        return salary;
    }

};
void pt(vector<sayem> &A)
{
    for(auto i : A)
    {
        i.display();
    }
}
int main ()
{
    vector<sayem> S =
    {
        sayem("Sayem","2342422","dhaka",50000.00 ),
        sayem("Rahim","123123","chittagong",60000.00),
        sayem("Mahmoud","321321","khulna",70000.00),
        sayem("Shahin", "789456", "Sylhet", 45000.00),
        sayem("Karim", "987654", "Rajshahi", 55000.00),
        sayem("Amin", "654321", "Barisal", 48000.00),
        sayem("Rafiq", "123456", "Mymensingh", 52000.00),
        sayem("Jamil", "112233", "Rangpur", 53000.00),
        sayem("Sami", "223344", "Narayanganj", 61000.00),
        sayem("Tariq", "334455", "Comilla", 59000.00),
        sayem("Hasan", "112211", "Noakhali", 47000.00),
        sayem("Iqbal", "443322", "Gazipur", 56000.00),
        sayem("Zahid", "556677", "Bogra", 58000.00),
        sayem("Sohail", "667788", "Khulna", 62000.00),
        sayem("Nashit", "778899", "Narsingdi", 49000.00),
        sayem("Fahim", "889900", "Pabna", 54000.00),
        sayem("Tanvir", "990011", "Chuadanga", 60000.00),
        sayem("Mushfiq", "100011", "Feni", 65000.00),
        sayem("Rashid", "201122", "Jashore", 71000.00)
    };
    vector<sayem> S(4);
    sort(S.begin(), S.end(),[](sayem & a, sayem & b)
    {
        return a.sal()>b.sal();
    });
    pt(S);
    return 0;
}

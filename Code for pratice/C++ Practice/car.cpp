#include <bits/stdc++.h>
using namespace std;
class Car
{
private:
    float fuel;
    string model, key;

public:
    string manfacname;
    int cc;
    Car(string manfacname, string model, int cc, float fuel, string key)
    {
        this->manfacname = manfacname;
        this->model = model;
        this->cc = cc;
        this->fuel = fuel;
        this->key = key;
    }
    void match(string pass)
    {
        if (pass == key)
            cout << "True" << endl;
        else
            cout << "False" << endl;
    }
    float fuel_dis()
    {
        return fuel;
    }
    string model_dis()
    {
        return model;
    }
    float cal_dif(float time)
    {
        float tel = time * 0.002;
        return fuel - tel;
    }
};
int main()
{
    Car my("Toyota", "Allion", 1500, 30.0, "232004"), another("Mazda", "RX07", 2000, 35.5, "232005");
    my.match("232004");
    another.match("232006");
    cout << "My car model is " << my.model_dis() << endl
         << "His car model is " << another.model_dis() << endl;
    cout << "My car present fuel is " << my.fuel_dis() << endl
         << "His car present fuel is " << another.fuel_dis() << endl;
    cout << "After run My car fuel is " << my.cal_dif(30) << endl
         << "After run His car fuel is " << another.cal_dif(30) << endl;
    return 0;
}
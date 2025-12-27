#include<iostream>
using namespace std;
class vehicle 
{
    public:
    string brand = "Porshe";
    void speed()
    {
        cout<<"Speed is 293 kmph";
    }
};
class car : public vehicle
{
    public:
    string model = "gt3 rs";
};
class engine : public car
{
    public: 
    string kokhu = "4.0-liter flat-six engine";
};
int main()
{
    engine c;
    c.speed();
    c.kokhu();
    cout<< c.brand + " " + c.model + " " + c.kokhu;
    return 0;   
}

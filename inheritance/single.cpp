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
int main()
{
    car c;
    c.speed();
    cout<< c.brand + " " + c.model;
    return 0;   
}

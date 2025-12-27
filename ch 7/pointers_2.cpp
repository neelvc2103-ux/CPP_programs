#include<iostream>
using namespace std;
class Time
{
    short int hh ,mm ,ss;
    public:
    Time()
    {
        hh = mm = ss = 0;
    }
    void get_data(int i, int j, int k)
    {
        hh = i;
        mm = j;
        ss = k;
    }
    void prn_data()
    {
        cout<<"The time is: "<<hh<<":"<<mm<<":"<<ss<<endl;
    }
};
int main()
{
    Time t;
    Time* tptr;
    cout<<"Initilization using objects..."<<endl;
    t.get_data(23,15,45);
    cout<<"Printing using objects..."<<endl;
    t.prn_data();
    tptr = &t;
    cout << "Printing members using the object pointer ";
    tptr->prn_data();
    cout << "Initializing data members using the object pointer, with values 15, 10, and 16\n";
    tptr->get_data(15, 10, 16);
    cout << "printing members using the object ";
    t.prn_data();
    cout << "Printing members using the object pointer ";
    tptr->prn_data();
    return 0;
}
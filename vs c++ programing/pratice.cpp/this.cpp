#include <iostream>
using namespace std;
class A
{
    int a;
    public:
   // A & set_data(int a)
    void set_data(int a)
    {
        this->a=a;  //Focuses mainly on local variables...
        //return *this;
    }
    void get_data()
    {
        cout<<"The vlue of a is: "<<a<<endl;
    }
};
int main() 
{
    A a;
    a.set_data(5); //.get_data();   // it become object , so we directly added .get_data() to it.
    a.get_data();
    return 0;
}
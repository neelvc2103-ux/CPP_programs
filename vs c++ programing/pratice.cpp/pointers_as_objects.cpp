#include<iostream>
using namespace std;
class Complex 
{
    int r,i;
    public: 
    void get_data()
    {
        cout<<"The real part is: "<<r<<endl;
        cout<<"The imagionary part is: "<<i<<endl;
    }
    void set_data(int a, int b)
    {
        r=a;
        i=b;
    }
};
int main()
{
    //Complex c1;
    //Complex *ptr = &c1;
    Complex *ptr = new Complex;
    //(*ptr).set_data(1,5);
    ptr->set_data(1,5);
    //(*ptr).get_data();
    ptr->get_data();
    

    // array of objects
    Complex *ptr1 = new Complex[4];
    ptr1->set_data(1,9);
    ptr1->get_data();


    return 0;
}
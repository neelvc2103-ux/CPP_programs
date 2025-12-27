#include<iostream>
using namespace std;
void test()
{
    int var = 25;
    int* ptr;
    ptr=&var;
    cout<<"Value at ptr = "<<ptr<<endl;
    cout<<"Value at var = "<<var<<endl;
    cout<<"Value at *ptr = "<<*ptr<<endl;
}
int main()
{
    test();
    return 0;
}
#include<iostream>
using namespace std;
int main()
{
    int a=5;
    int* b = &a;
    cout<<"The address of a is: "<<&a<<endl;
    cout<<"The address of a is: "<<b<<endl;

    cout<<"Value stored in b is: "<<*b<<endl;

    int** c = &b;
    cout<<"The address of b is: "<<&b<<endl;
    cout<<"The address of b is: "<<c<<endl;

    cout<<"Value stored in c is: "<<*c<<endl;
    cout<<"Value stored in c is: "<<**c<<endl;

    int ***d = &c;
    cout<<"The address of c is: "<<&c<<endl;
    cout<<"The address of c is: "<<d<<endl;

    cout<<"Value stored in d is: "<<*d<<endl;
    cout<<"Value stored in d is: "<<**d<<endl;
    cout<<"Value stored in d is: "<<***d<<endl;

    int ****e = &d;
    cout<<"The address of d is: "<<&d<<endl;
    cout<<"The address of d is: "<<e<<endl;

    cout<<"Value stored in e is: "<<*e<<endl;
    cout<<"Value stored in e is: "<<**e<<endl;
    cout<<"Value stored in e is: "<<***e<<endl;
    cout<<"Value stored in e is: "<<****e<<endl;

    char f = 'N';
    char* g = &f;
    cout<<"The address of f is: "<<(void*)&f<<endl;
    cout<<"The address of f is: "<<(void*)g<<endl;

    cout<<"Value stored in g is: "<<*g<<endl;

    char h[] = "Neel Chauhan";
    char* i = &h[5];
    cout<<"The address of h is: "<<(void*)&h<<endl;
    cout<<"The address of h is: "<<(void*)i<<endl;

    cout<<"Value stored in i is: "<<*i<<endl;

    return 0;
}
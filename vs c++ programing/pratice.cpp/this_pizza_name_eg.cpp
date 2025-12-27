#include <iostream>
using namespace std;
class Order {  //class creation with a private member
    string customerName;
public:
    Order(string customerName) { 
         //Constructor with Implicit Pointer (this)
        this->customerName = customerName;  
        //this->customerName refers to the class member.                                   
        //customerName refers to the constructor parameter.
    }
    void deliver() {  //non-static member function.
        cout << "Delivering pizza to: " << this->customerName << endl;
    }
};

int main() {
    Order order1("Neel");
    Order order2("Neel");
    order1.deliver();
    order2.deliver();
    return 0;
}


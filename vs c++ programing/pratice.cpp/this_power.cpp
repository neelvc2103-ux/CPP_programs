#include <iostream>
using namespace std;
class Player { //Two private members
   string name;
    int power;
public:
    Player(string name, int power) {
        this->name = name; //Constructor with "this"
        this->power = power;
    }
    Player& boostPower(int extra) { 
        this->power += extra;
        return *this;  // returns current object to allow chaining
    }                   //(by reference)
    void showStats() {
        cout << name << "'s Power Level: " << power << endl;
    }
};
int main() {
    Player hero("Neel", 50);
    hero.boostPower(20).boostPower(30).showStats();
    return 0;
}



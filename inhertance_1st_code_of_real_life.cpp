#include<iostream>
using namespace std;

class Animal {
public:
    void eat() {
        cout << "Animal is eating" << endl;
    }
};

class Dog : public Animal {
};

int main() {
    Dog d;
    d.eat();  // inherited function
    return 0;
}

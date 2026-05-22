#include<iostream>
#include<string>
using namespace std;

class Car{
public:
    string name;
    int model;

    void show(){
        cout<<name<<endl;
        cout<<model<<endl;
    }
};

int main(){
    Car c1;
    c1.name="SWIFT";
    c1.model=2022;

    c1.show();   // function call
    return 0;
}

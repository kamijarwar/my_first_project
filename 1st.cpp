#include<iostream>
using namespace std;

class Student{
public:
    string name;

    void show(){
        cout << name;
    }
};

int main(){
    Student s1;
    s1.name="Ali";
    s1.show();
}

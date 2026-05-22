#include<iostream>
using namespace std;

class Person{
public:
    void speak(){
        cout<<"I can speak"<<endl;
    }
};

class Student : public Person{
};

int main(){
    Student s1;
    s1.speak();
    return 0;
}

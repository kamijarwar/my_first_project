#include<iostream>
#include<string>
using namespace std;
class employee{
	
string name;
public:
int age;
int salry;
employee(string n,int a,int s){
	name=n;
	age=a;
	salry=s;
}
void display(){
	cout<<"Name  "  <<name<<endl;
	cout<<"Age  "    <<age    <<endl;
	cout<<"Salary   "  <<salry  <<endl;
}
};
int main(){
	employee e1("Aijaz ",34 ,  40000);
	employee e2("Ali raza ",44,32000);
	employee e3("Farz",22,89000);
	e1.display();
	e2.display();
	e3.display();
	
	
	return 0;
}

#include<iostream>
#include<string>
using namespace std;
class car{
	private:
	string name;
	int model;
	public:
		car(string n, int m){
			name=n;
			model=m;
		}
		void displaydata(){
			cout<<"Name :"<<name<<endl;
			cout<<"Model :"<<model<<endl;
		}
		
};
int main(){
	car c1("Mehran",2018);
	car c2("TOYTA",2022);
	car c3("CIVIC",2024);
	
	
	
	c1.displaydata();
	c2.displaydata();
	c3.displaydata();
	
	
	
	
	return 0;
}


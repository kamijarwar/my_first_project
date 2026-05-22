#include<iostream>
#include<string>
using namespace std;
class bank{
	private:
	string name;
	int pin;
	double balnce;
	public:
		void setfun(string n, int p, double b ){
			name=n;
			pin=p;
			balnce=b;
		}

		void display(){
			cout<<"-----------------Account object ------------------"<<endl;
			cout<<" Name :"<<name<<endl;
			cout<<" Pin :"<<pin<<endl;
			cout<<" Balance "<<balnce<<endl;
		}
};
int main(){
	bank b1;
	b1.setfun("kamran",2345,4000);
	 bank b2;
		b2.setfun("saif",1234,5000);

	b1.display();
b2.display();
	
	
	
	return 0;
}

#include<iostream>
#include<string>
using namespace std;
class vehicle{
	public:
	void move(){
		cout<<"Vehicle is moving"<<endl;
	}
};
class car:public vehicle{
};
int main(){
	car c1;
	c1.move();
	return 0;
}

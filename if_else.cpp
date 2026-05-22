#include<iostream>
#include<string>
using namespace std;
class student {
	private:
	string name;
	int roll_no;
	public:
		student(string n,int r){
			name=n;
			roll_no=r;
		}
		void setdata(int r){
			if(r>0){
				roll_no=r;
			}else{
				cout<<"invalid roll no"<<endl;
			}
		}
		int getrollno(){
			return roll_no;
		}
		void display(){
			cout<<" Name :"<<name<<endl;
			cout<<" Roll no :"<<roll_no<<endl;
		}
};
int main(){
	
	
	student s1("Shahzaib soomro",24);
	student s2("Mashooq",26);
	student s3("hasseb panhwar",61);
	
	
	
	
	s1.display();
	s2.display();
	s3.display();
	
	
	
	
	
	
	return 0;
}

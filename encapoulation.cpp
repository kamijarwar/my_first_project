#include<iostream>
#include<string>
using namespace std;

class student{
	private:
	string name;
	string f_name;
	string dept;
	string last_name;
	int roll_no;
	string city_name;
	int year;

	public:
	// Constructor
	student(string n,string f,string d,string l,string c,int r,int y){
		name=n;
		f_name=f;
		dept=d;
		last_name=l;
		city_name=c;
		roll_no=r;
		year=y;
	}

	// Setter (data set karne ke liye)
	void setName(string n){
		name = n;
	}

	// Getter (data lene ke liye)
	string getName(){
		return name;
	}

	void display(){
		cout<<"-------- Student --------"<<endl;
		cout<<"Name: "<<name<<endl;
		cout<<"Father Name: "<<f_name<<endl;
		cout<<"Department: "<<dept<<endl;
		cout<<"Last Name: "<<last_name<<endl;
		cout<<"Roll No: "<<roll_no<<endl;
		cout<<"City: "<<city_name<<endl;
		cout<<"Year: "<<year<<endl;
	}
};

int main(){
	student s1("kamran","Muhammad Paryal","IT","Jarwar","Mirpurkhas",54,2025);

	// direct access ? not allowed now
	// s1.name = "Ali";  ? error

	// controlled access ?


	s1.display();

	return 0;
}

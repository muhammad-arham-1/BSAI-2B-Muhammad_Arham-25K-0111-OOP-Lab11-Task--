#include <iostream>

using namespace std;

int main(){
	int age;
	double salary;
	float height;
	cout<<"Enter age: ";
	cin>>age;
	
	
	try{
		if (age<=0 || age>=120) throw age;
		else cout<<"Valid age"<<endl;
	
	}
	catch(int a){
		cout<<"InvalidAgeException caught: Age must be between 1 and 119"<<endl;
	}
	
	cout<<"Enter Salary: ";
	cin>>salary;
	try{
		if (salary =<0) throw salary;
		else cout<<"Valid Salary"<<endl;
	}
	catch(double s){
		cout<<"InvalidSalaryException caught: Salary must be positive"<<endl;
	}
	
	cout<<"Enter height: ";
	cin>>height;
	try{
		if (height<=0) throw height;
		else cout<<"Valid height"<<endl;
	}
	catch(float h){
		cout<<"InvalidHeightException caught: Height must be positive"<<endl;
	}
}
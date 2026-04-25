#include <iostream>

using namespace std;

int main(){
	int a, b;
	try{
		cout <<"Enter numerator: ";
		cin >> a;
		cout<<"Enter denominator: ";
		cin>> b;
		if(!b) throw b;
		cout << "Result: "<<a/b<<endl;
	}
	catch (int b){
		cout<<"Error: Division by zero is not allowed!"<<endl;
	}
	
	return 0;
}
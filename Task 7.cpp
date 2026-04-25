#include <iostream>

using namespace std;

template <typename T>

class SmartArray{
	private:
		T* arr;
		int size;
	public:
		SmartArray(int s) :size(s){
			arr = new T[size];
		}
		
		void input(void){
			int i;
			cout<<"Enter elements: ";
			for(i=0;i<size;i++){
				cin>>arr[i];
			}
		}
		
		T& operator[](int index){
			if(index<0 || index>=size) throw "OutOfBoundsException";
			return arr[index];
		}
		
		~SmartArray(){
			delete[] arr;
		}
};

int main(){
	int size;
	cout<<"Array size: ";
	cin>>size;
	SmartArray<int> s1(size);
	s1.input();
	
	try{
		cout<<"Accessing index 2: "<<s1[2]<<endl;
	}
	catch(const char* str){
		cout<<str<<" caught: Invalid index access attempted!"<<endl;
	}
	
	try{
		cout<<"Accessing index 5: ";
		cout<<s1[5]<<endl;
	}
	catch(const char* str){
		cout<<str<<" caught: Invalid index access attempted!"<<endl;
	}
	return 0;
}
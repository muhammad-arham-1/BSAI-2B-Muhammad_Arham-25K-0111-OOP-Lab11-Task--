#include <iostream>

using namespace std;

template <typename T>

T findMax(T* array, int size){
	T max = array[0];
	int i;
	for(i=1;i<size;i++){
		if(array[i] > max){
			max = array[i];
		}
	}
	return max;
}

int main(){
	int intArray[5] = {10,20,5,30,25};
	string stringArray[4] = {"Apple","Mango","Banana","Peach"};
	int i;
	cout<<"Array: [";
	for(i=0;i<5;i++){
		if (i!=4) cout<<intArray[i]<<", ";
		else cout<<intArray[i]<<"]"<<endl;
	}
	cout<<"Maximum: "<<findMax(intArray,5)<<endl;
	
	
	cout<<"Array: [";
	for(i=0;i<4;i++){
		if (i!=3) cout<<"\""<<stringArray[i]<<"\", ";
		else cout<<stringArray[i]<<"]"<<endl;
	}
	cout<<"Maximum: "<<findMax(stringArray,4)<<endl;
	
	
	
	return 0;
}
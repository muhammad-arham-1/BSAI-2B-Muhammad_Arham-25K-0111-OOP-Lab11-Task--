#include <iostream>

using namespace std;

template <typename T1, typename T2>

class Pairs{
	private:
		T1 a;
		T2 b;
	public:
		Pairs(T1 a, T2 b){
			this->a = a;
			this->b = b;
		}
		
		void displayPairs(void){
			cout<<"Pair: ("<<a<<","<<b<<")"<<endl;
		}
		
};


int main(){
	Pairs<int,string> p1(5,"Hello");
	p1.displayPairs();
	
	Pairs<float,int> p2(3.14,42);
	p2.displayPairs();
	
	return 0;
}
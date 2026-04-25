#include <iostream>

using namespace std;

class BankAccount{
	private:
		double balance;
	public:
		BankAccount(double b) : balance(b) {}
		double getBalance(void){
			return balance;
		} 
		void withdraw(double amount){
			try{
				if(amount>balance) throw "Insufficient Funds to complete withdrawl!";
				else{
					balance -= amount;
					cout<<"Withdrawl successful! New Balance: $"<<balance<<endl;
				} 
			}
			catch(const char* e){
				cout<<"Error: "<<e<<endl;
			}
		}
};

int main(){
	double withdrawl;
	BankAccount b1(500);
	cout<<"Current Balance: $"<<b1.getBalance()<<endl;
	cout<<"Enter withdrawl amount: $";
	cin>>withdrawl;
	b1.withdraw(withdrawl);
	cout<<"Current Balance: $"<<b1.getBalance()<<endl;
	cout<<"Enter withdrawl amount: $";
	cin>>withdrawl;
	b1.withdraw(withdrawl);
	
	return 0;
}
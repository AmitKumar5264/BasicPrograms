#include <iostream>
using namespace std;

class BankAccount{
	private:
		double balance;
	public:
		void deposit(double x){
			balance = x;
			cout << "Balance = " << balance << endl;
		}	
		void withdraw(double y){
			if(balance>=y){
				balance -= y;
				cout << y << " withdrawn successfully." << endl; 
			}else{
				cout << "Insufficient Balance" << endl;
			}
			cout << "Balance = " << balance << endl;
		}
};

int main(){
	BankAccount b1;
	b1.deposit(5000);
	b1.withdraw(2000);
	b1.withdraw(3000);
}
